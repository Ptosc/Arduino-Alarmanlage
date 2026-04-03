int pirPin = 2;
int ledPin = 3;
int alarmPin = 5;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(alarmPin, OUTPUT);                              
}

void loop() {
  // Sensorwert deklarieren
  int motion = digitalRead(pirPin);

  if (motion == HIGH) {
    digitalWrite(ledPin, LOW);
    for (int i = 0; i <=5; i++){
      for (int i = 0; i <=255; i++){
        analogWrite(alarmPin, i);
        delay(2);
      }
      for (int i = 255; i >=0; i--){
        analogWrite(alarmPin, i);
        delay(2);
      }
    }

  } else {
    digitalWrite(ledPin, HIGH);
    digitalWrite(alarmPin, LOW);
  }
}
