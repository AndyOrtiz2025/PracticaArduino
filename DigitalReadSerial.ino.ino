// Pin del LED integrado del Arduino
int ledPin = 13;
bool ledState = false;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  Serial.println("Escribe 'A' para encender y 'a' para apagar el LED");
}

void loop() {
  // Verificar si hay datos disponibles en el Serial
  if (Serial.available() > 0) {
    char received = Serial.read();
    
    if (received == 'A') {
      digitalWrite(ledPin, HIGH);  // Encender LED
      ledState = true;
      Serial.println("LED ENCENDIDO");
    }
    else if (received == 'a') {
      digitalWrite(ledPin, LOW);   // Apagar LED
      ledState = false;
      Serial.println("LED APAGADO");
    }
  }
}
