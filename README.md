# Alarmanlage

[Hier klicken für Demo](https://drive.google.com/file/d/1OlKpy-i7ZmQ5t2llf3BuzNoKvPTEOnm3/view?usp=sharing)

Der PIR-Sensor misst Änderungen in der Infrarotstrahlung von warmen Körpern und gibt ein Signal weiter, 
sobald Bewegung erkannt wird.

Der Arduino bekommt dieses Signal über den Daten-Pin und entscheidet mit einem if-else-Statement, 
ob die Alarmanlage an oder aus ist. Wenn sie aktiv ist, steuert er einen PWM-Pin an, dessen Signal 
über eine Schleife schrittweise erhöht und danach wieder gesenkt wird. Dieser Ablauf wiederholt sich mehrmals.

Dadurch entsteht die Sirene, weil sich das Signal ständig verändert. Über delay() kann ich die Geschwindigkeit davon steuern.

Die LEDs sind an den gleichen Pin angeschlossen und leuchten deshalb im gleichen Takt wie der Ton.

Das Potentiometer ist direkt im Stromkreis der Alarmkomponenten und verändert den Widerstand, 
wodurch Helligkeit und Lautstärke angepasst werden.


Verbaute Komponenten:
  - Arduino
  - PIR Sensor
  - 2-5 LEDs
  - Potientiometer (optional)
