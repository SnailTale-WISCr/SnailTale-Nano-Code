#include <Arduino.h>

const byte PWM_PIN1 = 11;
const byte PWM_PIN2 = 9;
const byte PWM_PIN3 = 6;

const int PWM_LOW = 0;

const int PWM_HIGH1 = 146;
const int PWM_HIGH2 = 146;
const int PWM_HIGH3 = 147;

const unsigned long INTERVAL = 3000;

void setup() {
  pinMode(PWM_PIN1, OUTPUT);
  pinMode(PWM_PIN2, OUTPUT);
  pinMode(PWM_PIN3, OUTPUT);

  // Start all outputs at zero
  analogWrite(PWM_PIN1, PWM_LOW);
  analogWrite(PWM_PIN2, PWM_LOW);
  analogWrite(PWM_PIN3, PWM_LOW);
}

void loop() {

  // PPR 1
  analogWrite(PWM_PIN1, PWM_HIGH1);
  delay(INTERVAL);

  analogWrite(PWM_PIN1, PWM_LOW);
  delay(1000);

  // PPR 2
  analogWrite(PWM_PIN2, PWM_HIGH2);
  delay(INTERVAL);

  analogWrite(PWM_PIN2, PWM_LOW);
  delay(1000);

  // PPR 3
  analogWrite(PWM_PIN3, PWM_HIGH3);
  delay(INTERVAL);

  analogWrite(PWM_PIN3, PWM_LOW);
  delay(1000);
}
