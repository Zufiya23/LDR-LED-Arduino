
int ldrPin = A0;
int ledPin = 13;

unsigned long prevSensorTime = 0;
unsigned long prevPrintTime = 0;

const long sensorInterval = 500;  
const long printInterval = 2000;   

int lightValue = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  unsigned long currentTime = millis();

  
  if (currentTime - prevSensorTime >= sensorInterval) {
    prevSensorTime = currentTime;

    lightValue = analogRead(ldrPin);

    if (lightValue < 500) {
      digitalWrite(ledPin, HIGH);
    } else {
      digitalWrite(ledPin, LOW);  
    }
  }

  
  if (currentTime - prevPrintTime >= printInterval) {
    prevPrintTime = currentTime;

    Serial.print("Light Value: ");
    Serial.println(lightValue);
  }

  
}
