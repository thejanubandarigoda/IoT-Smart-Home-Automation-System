/*************************************************************
  Blynk IoT Smart Home - ESP32 4-Channel Relay
  
  IMPORTANT: The BLYNK_TEMPLATE_ID and BLYNK_TEMPLATE_NAME 
  must be at the very top of your code!
 *************************************************************/

// 1. Paste your Template ID and Name from Blynk Console here
// (Get these from the "Device Info" tab in Blynk web dashboard)
#define BLYNK_TEMPLATE_ID ""      // <-- REPLACE THIS
#define BLYNK_TEMPLATE_NAME "" // <-- REPLACE THIS
#define BLYNK_AUTH_TOKEN ""    // <-- REPLACE THIS

// 2. Include Libraries
#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// 3. WiFi Credentials
char ssid[] = "";          // Your WiFi Name
char pass[] = "";    // Your WiFi Password

// 4. Define Relay Pins (GPIO Pins)
#define RELAY1 23
#define RELAY2 22
#define RELAY3 21
#define RELAY4 19

void setup() {
  // Initialize Serial Monitor for debugging
  Serial.begin(115200);
  
  // Set Relay Pins as Output
  pinMode(RELAY1, OUTPUT);
  pinMode(RELAY2, OUTPUT);
  pinMode(RELAY3, OUTPUT);
  pinMode(RELAY4, OUTPUT);

  // Turn OFF all relays initially
  // Since HW-316 is "Active LOW", we write HIGH to turn it OFF
  digitalWrite(RELAY1, HIGH);
  digitalWrite(RELAY2, HIGH);
  digitalWrite(RELAY3, HIGH);
  digitalWrite(RELAY4, HIGH);

  // Connect to Blynk
  // BLYNK_AUTH_TOKEN is defined at the top
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

// --- Blynk Virtual Pin Handlers ---

// Control Relay 1 (Virtual Pin V1)
BLYNK_WRITE(V1) {
  int pinValue = param.asInt(); // Get value from App (0 or 1)
  // If 1 -> Turn ON (LOW), If 0 -> Turn OFF (HIGH)
  digitalWrite(RELAY1, pinValue == 1 ? LOW : HIGH);
}

// Control Relay 2 (Virtual Pin V2)
BLYNK_WRITE(V2) {
  int pinValue = param.asInt();
  digitalWrite(RELAY2, pinValue == 1 ? LOW : HIGH);
}

// Control Relay 3 (Virtual Pin V3)
BLYNK_WRITE(V3) {
  int pinValue = param.asInt();
  digitalWrite(RELAY3, pinValue == 1 ? LOW : HIGH);
}

// Control Relay 4 (Virtual Pin V4)
BLYNK_WRITE(V4) {
  int pinValue = param.asInt();
  digitalWrite(RELAY4, pinValue == 1 ? LOW : HIGH);
}

void loop() {
  // Run Blynk process
  Blynk.run();
}
