#define IR_SENSOR_PIN A0
#define LIGHT_PIN 6

void setup() {

  pinMode(IR_SENSOR_PIN, INPUT);
  pinMode(LIGHT_PIN, OUTPUT);
}

void loop() {

  int sensorValue = digitalRead(IR_SENSOR_PIN);

  if (sensorValue == HIGH) {

    digitalWrite(LIGHT_PIN, HIGH);

    delay(7000); // Light stays ON for 7 seconds
  }
  else {

    digitalWrite(LIGHT_PIN, LOW);
  }
}
