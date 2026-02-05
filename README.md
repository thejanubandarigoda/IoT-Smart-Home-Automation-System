# 🏠 IoT Smart Home Automation System (ESP32 + Blynk)

A simple yet powerful IoT project to control 4 home appliances wirelessly using a Mobile App from anywhere in the world. Built with **ESP32** and **Blynk IoT Platform**.

<img width="1038" height="671" alt="image" src="https://github.com/user-attachments/assets/0dfe45e3-8ec9-47d3-a652-aa48a5518c0e" />
*(Replace this image with a photo of your actual project)*

## ✨ Features
- 📱 Control 4 AC/DC Appliances via Smartphone.
- 🌍 Works over WiFi (Control from anywhere).
- 🔄 Real-time status feedback on the app.
- 🔌 Uses a 4-Channel Relay Module for switching.

## 🛠️ Hardware Requirements
| Component | Quantity | Description |
|-----------|:--------:|-------------|
| **ESP32 Dev Board** | 1 | The main microcontroller (WiFi built-in) |
| **4-Channel Relay Module** | 1 | 5V Relay module (Active LOW) |
| **Jumper Wires** | 10-15 | Female-to-Female / Female-to-Male |
| **USB Cable** | 1 | Micro USB for programming |
| **Power Supply** | 1 | 5V DC Supply (recommended external power) |

## 🔌 Circuit Diagram & Pinout

**Important:** The HW-316 Relay module is usually **Active LOW**.
- LOW (0) -> Relay ON
- HIGH (1) -> Relay OFF

| ESP32 GPIO | Relay Pin | Description |
|:----------:|:---------:|:-----------:|
| **VIN / 5V** | VCC | Power Supply |
| **GND** | GND | Ground |
| **GPIO 23** | IN1 | Relay 1 Control |
| **GPIO 22** | IN2 | Relay 2 Control |
| **GPIO 21** | IN3 | Relay 3 Control |
| **GPIO 19** | IN4 | Relay 4 Control |

*(Add your circuit diagram photo in the images folder)*

## 📱 Blynk App Setup
1. Download the **Blynk IoT** App (iOS/Android).
2. Create a **New Template**:
   - **Hardware:** ESP32
   - **Connection:** WiFi
3. Create **Datastreams** (Virtual Pins):
   - **V1** -> Switch 1 (Integer 0/1)
   - **V2** -> Switch 2 (Integer 0/1)
   - **V3** -> Switch 3 (Integer 0/1)
   - **V4** -> Switch 4 (Integer 0/1)
4. Create a **Web Dashboard** with 4 Switch Widgets linked to V1, V2, V3, V4.

## 💻 Installation & Usage

1. **Install Arduino IDE** and the ESP32 Board Manager.
2. Install the **Blynk** Library via Library Manager.
3. Open the code in the `src/` folder.
4. Update the following lines with your credentials:
   ```cpp
   #define BLYNK_TEMPLATE_ID "TMPLxxxxxx"
   #define BLYNK_TEMPLATE_NAME "Smart Home"
   #define BLYNK_AUTH_TOKEN "Your_Token_Here"
   
   char ssid[] = "Your_WiFi_Name";
   char pass[] = "Your_WiFi_Password";
