# ESP8266 Blynk Home Automation System

An IoT-based Home Automation project using an ESP8266 (NodeMCU) board and the Blynk platform to remotely control up to 4 independent appliances or relays over Wi-Fi.

---

## Features

* **4-Channel Relay Control:** Switches four digital pins (`D5`, `D6`, `D7`, `D8`) using Blynk Virtual Pins (`V0`, `V1`, `V2`, `V3`).
* **Active-LOW Relay Compatibility:** Configured for standard active-LOW relay modules (`LOW` turns ON, `HIGH` turns OFF).
* **Startup Protection:** Initializes all output pins to `HIGH` during bootup to prevent unwanted relay triggers/flickering.
* **Serial Debugging:** Prints real-time state changes to the Serial Monitor at `115200` baud.

---

## Hardware Requirements

* ESP8266 NodeMCU (or compatible ESP8266 board)
* 4-Channel Relay Module (or LEDs for testing)
* Jumper wires
* 2.4 GHz Wi-Fi Network

---

## Pin Mapping

| Blynk Virtual Pin | NodeMCU Pin | Output Function |
| :--- | :--- | :--- |
| **V0** | `D5` | Relay / Channel 1 |
| **V1** | `D6` | Relay / Channel 2 |
| **V2** | `D7` | Relay / Channel 3 |
| **V3** | `D8` | Relay / Channel 4 |

---

## Setup & Installation

1. Open the `.ino` file in **Arduino IDE**.
2. Install the necessary libraries via the Library Manager:
   * **Blynk** by Volodymyr Shymanskyy
   * **ESP8266WiFi**
3. Board Configuration:
   * Select **NodeMCU 1.0 (ESP-12E Module)** under `Tools > Board`.
4. Update your credentials in the code before uploading:
   ```cpp
   #define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
   #define BLYNK_TEMPLATE_NAME "HOME AUTOMATION"
   #define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

   char ssid[] = "YOUR_WIFI_SSID";
   char pass[] = "YOUR_WIFI_PASSWORD";