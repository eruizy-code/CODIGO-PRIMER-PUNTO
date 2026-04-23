const int boton = 4;

int estadoBoton = 0;
int ultimoEstado = 0;

unsigned long ultimoTiempo = 0;
unsigned long debounceDelay = 50; // 50 ms

int contador = 0;

void setup() {
  Serial.begin(115200);
  pinMode(boton, INPUT);
}

void loop() {

  int lectura = digitalRead(boton);

  // Si cambia el estado
  if (lectura != ultimoEstado) {
    ultimoTiempo = millis();
  }

  // Si pasó el tiempo de debounce
  if ((millis() - ultimoTiempo) > debounceDelay) {

    // Si el estado cambió realmente
    if (lectura != estadoBoton) {
      estadoBoton = lectura;

      // Solo contar cuando se presiona (HIGH)
      if (estadoBoton == HIGH) {
        contador++;
        Serial.print("Pulsos: ");
        Serial.println(contador);
      }
    }
  }

  ultimoEstado = lectura;
}
