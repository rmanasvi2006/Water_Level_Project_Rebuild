// ===============================
//  MQTT WATER LEVEL MAIN CODE
//  (Sensitive credentials removed)
// ===============================

#include <WiFi.h>
#include <PubSubClient.h>

const char* ssid = "YOUR_WIFI_SSID"; 
const char* password = "YOUR_WIFI_PASSWORD";

const char* mqttUserName = "YOUR_MQTT_USERNAME";
const char* mqttPass     = "YOUR_MQTT_PASSWORD";
const char* clientID     = "YOUR_MQTT_CLIENT_ID";

long channelID = YOUR_CHANNEL_ID; // Example: 3170269

const char* mqttServer = "mqtt3.thingspeak.com";
int mqttPort = 1883;

WiFiClient espClient;
PubSubClient mqttClient(espClient);

void connectWiFi() {
  Serial.print("Connecting to WiFi");
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(".");
    delay(500);
  }
  Serial.println("\nWiFi Connected!");
}

void connectMQTT() {
  while (!mqttClient.connected()) {
    Serial.print("Connecting to MQTT... ");
    if (mqttClient.connect(clientID, mqttUserName, mqttPass)) {
      Serial.println("connected!");
    } else {
      Serial.print("FAILED, rc=");
      Serial.println(mqttClient.state());
      delay(3000);
    }
  }
}

void setup() {
  Serial.begin(115200);
  delay(1000);

  connectWiFi();
  mqttClient.setServer(mqttServer, mqttPort);
}

void loop() {
  if (!mqttClient.connected()) {
    connectMQTT();
  }
  mqttClient.loop();

  int waterValue = analogRead(36);

  Serial.print("Water Level: ");
  Serial.println(waterValue);

  String topic = "channels/" + String(channelID) + "/publish";
  String payload = "field1=" + String(waterValue);

  mqttClient.publish(topic.c_str(), payload.c_str());

  delay(20000);
}
