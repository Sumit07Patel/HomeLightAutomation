#define BLYNK_TEMPLATE_ID "TMPLxxxxxx" // Replace with your Blynk Template ID
#define BLYNK_TEMPLATE_NAME "HOME AUTOMATION"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN" // Replace with your Blynk Auth Token

#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "YOUR_WIFI_SSID";     // Replace with your WiFi network name
char pass[] = "YOUR_WIFI_PASSWORD"; // Replace with your WiFi password

// Virtual Pin V0 -> Relay/LED 1 (GPIO D5)
BLYNK_WRITE(V0)
{
  int value = param.asInt();
  Serial.println(value);
  if (value == 1)
  {
    digitalWrite(D5, LOW); // Active-LOW relay ON
    Serial.println("LED 1 ON");
  }
  else
  {
    digitalWrite(D5, HIGH); // Active-LOW relay OFF
    Serial.println("LED 1 OFF");
  }
}

// Virtual Pin V1 -> Relay/LED 2 (GPIO D6)
BLYNK_WRITE(V1)
{
  int value = param.asInt();
  Serial.println(value);
  if (value == 1)
  {
    digitalWrite(D6, LOW);
    Serial.println("LED 2 ON");
  }
  else
  {
    digitalWrite(D6, HIGH);
    Serial.println("LED 2 OFF");
  }
}

// Virtual Pin V2 -> Relay/LED 3 (GPIO D7)
BLYNK_WRITE(V2)
{
  int value = param.asInt();
  Serial.println(value);
  if (value == 1)
  {
    digitalWrite(D7, LOW);
    Serial.println("LED 3 ON");
  }
  else
  {
    digitalWrite(D7, HIGH);
    Serial.println("LED 3 OFF");
  }
}

// Virtual Pin V3 -> Relay/LED 4 (GPIO D8)
BLYNK_WRITE(V3)
{
  int value = param.asInt();
  Serial.println(value);
  if (value == 1)
  {
    digitalWrite(D8, LOW);
    Serial.println("LED 4 ON");
  }
  else
  {
    digitalWrite(D8, HIGH);
    Serial.println("LED 4 OFF");
  }
}

void setup()
{
  Serial.begin(115200);

  // Set initial pin states HIGH to prevent unwanted relay triggers on startup
  pinMode(D5, OUTPUT);
  pinMode(D6, OUTPUT);
  pinMode(D7, OUTPUT);
  pinMode(D8, OUTPUT);

  digitalWrite(D5, HIGH);
  digitalWrite(D6, HIGH);
  digitalWrite(D7, HIGH);
  digitalWrite(D8, HIGH);

  // Connect to Blynk
  Blynk.begin(auth, ssid, pass);
}

void loop()
{
  Blynk.run();
}