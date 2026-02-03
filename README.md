
🌱 Automatic Plant Watering System for Home Garden

An Arduino-based automatic irrigation system that monitors soil moisture and waters plants only when needed, ensuring efficient water usage and minimal human intervention.

📌 Project Description

This project is a moisture-based automatic plant watering system developed as a 5th Semester Mini Project.
It uses multiple soil moisture sensors to check soil conditions and waters plants sequentially using solenoid valves and a common water pump.

The system prevents over-watering, reduces sensor corrosion by controlling sensor power, and is suitable for small home gardens.

⚙️ Hardware Components

Arduino UNO / Nano

3 × Soil Moisture Sensors

BC557 PNP Transistor (sensor power control)

3 × Solenoid Valves

Water Pump

Relay / Driver Module

External Power Supply

Pipes and Wiring

🧠 Working Principle

Sensors are powered ON only during measurement.

Soil moisture values are read for each plant.

Sensors are powered OFF after reading.

If soil is dry (value > threshold), watering is triggered.

Plants are watered one at a time to maintain pressure.

If soil is wet, watering is skipped.

🧩 System Logic Flow
Start
 ↓
Power ON Sensors
 ↓
Read Soil Moisture
 ↓
Power OFF Sensors
 ↓
Check Moisture Threshold
 ↓
Open Valve → Start Pump → Water → Stop Pump → Close Valve
 ↓
Repeat for Next Plant

🔧 Pin Configuration
Component	Pin
Sensor Power (BC557)	D8
Soil Sensor 1	A0
Soil Sensor 2	A1
Soil Sensor 3	A2
Valve 1	D4
Valve 2	D5
Valve 3	D6
Pump	D3
🧪 Moisture Threshold
#define THRESHOLD 500


Value above threshold → Dry soil

Value below threshold → Wet soil

Threshold can be calibrated based on sensor type and soil condition.

🚿 Sequential Watering Logic

Each plant has a dedicated valve.

Only one valve opens at a time.

Pump runs only when a valve is open.

Prevents pressure drop and uneven watering.

✅ Key Features

Automatic moisture-based irrigation

Sequential watering for better control

Reduced sensor corrosion

Water-efficient design

Scalable for more plants

🚀 Applications

Home gardens

Terrace gardening

Greenhouses

Small-scale agriculture

Smart irrigation systems

🔮 Future Improvements

IoT integration (Wi-Fi / Cloud monitoring)

Mobile app control

Weather-based automation

Solar power support

Dynamic watering duration

🧑‍🎓 Project Details

Project Type: Mini Project

Semester: 5th Semester

Domain: Embedded Systems / Smart Agriculture

Controller: Arduino
