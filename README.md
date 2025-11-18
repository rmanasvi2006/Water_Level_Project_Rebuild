# ESP32 Water Level Monitoring using MQTT & ThingSpeak

This project demonstrates a complete IoT pipeline where an ESP32 reads water level values using an RX-2330 water level sensor and publishes the readings to **ThingSpeak** using **MQTT protocol**.

It includes:
- Full circuit wiring
- Working Arduino code (with placeholders for credentials)
- Real-time cloud dashboard (ThingSpeak)
- Images of hardware setup & results
- PDF report for academic submission

---

## 📁 Folder Structure

```
Water_Level_Project/
│
├── code/
│   └── main.ino
│
├── images/
│   ├── photo_1.jpg
│   ├── photo_2.jpg
│   ├── photo_3.jpg
│   ├── photo_4.png
│   └── photo_5.png
│
└── report/
    └── MQTT_Water_Level_Task_Report.pdf
```

---

## 🧪 Project Overview

The system uses:

- **ESP32** (for analog data reading + Wi-Fi + MQTT)
- **Water Level Sensor (RX-2330)** to detect moisture/water presence
- **ThingSpeak MQTT Broker** to store and visualize data  
- **Android Hotspot (2.4 GHz)** for Wi-Fi connectivity

The ESP32 reads analog values (0–4095) and sends them every 20 seconds.

Example Levels:
- `0` → dry
- `1500–2500` → wet contact
- `3000+` → submerged

---

## 🔌 Circuit Wiring

| Sensor Pin | ESP32 Pin |
|-----------|-----------|
| VCC (+)   | 3V3       |
| GND       | GND       |
| S (Signal) | GPIO 36 (VP) |

---

## 💻 Arduino Code

The full working code is inside:

```
/code/main.ino
```

Just update:
- WiFi SSID
- WiFi Password
- MQTT Username
- MQTT Password
- MQTT Client ID
- ThingSpeak Channel ID

---

## ☁️ ThingSpeak MQTT Workflow

The ESP32 connects using:
- Server: `mqtt3.thingspeak.com`
- Port: `1883`
- Topic: `channels/<channelID>/publish`
- Message format: `field1=<value>`

---

## 📷 Project Images

All setup pictures are stored in the `images/` folder.

Include them in your project report or GitHub readme as you like.

---

## 📄 Academic Report

A clean, formatted PDF report is included in:

```
/report/MQTT_Water_Level_Task_Report.pdf
```

---

## 👤 Author

**Manasvi**  
ACE Engineering College  
IIITH Research Affiliate Program – Batch 5

---

