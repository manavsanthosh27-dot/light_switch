#include <Arduino.h>

#include "secrets.h"

#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN BLYNK_AUTH_TOKEN_VALUE

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = WIFI_SSID;
char pass[] = WIFI_PASSWORD;

#define LED 25

// Blynk button controls Virtual Pin V0
BLYNK_WRITE(V0) {
  int value = param.asInt();

  if (value == 1) {
    digitalWrite(LED, HIGH);
    Serial.println("Light ON");
  } else {
    digitalWrite(LED, LOW);
    Serial.println("Light OFF");
  }
}

void setup() {
  Serial.begin(115200);

  pinMode(LED, OUTPUT);

  digitalWrite(LED, LOW);

  Blynk.begin(
    BLYNK_AUTH_TOKEN,
    ssid,
    pass
  );

  Serial.println("Blynk connected!");
}

void loop() {
  Blynk.run();
}
