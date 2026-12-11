#include <Arduino.h>

const byte PWM_PIN = 6;

const int PWM_LOW = 0;
const int PWM_HIGH = 92;

const unsigned long INTERVAL = 3000; // 3 seconds

int currentPWM = PWM_LOW;
unsigned long previousMillis = 0;

void setup() {
  pinMode(PWM_PIN, OUTPUT);

  analogWrite(PWM_PIN, PWM_LOW);
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= INTERVAL) {
    previousMillis = currentMillis;

    if (currentPWM == PWM_LOW) {
      currentPWM = PWM_HIGH;
    } else {
      currentPWM = PWM_LOW;
    }

    analogWrite(PWM_PIN, currentPWM);
  }
}
