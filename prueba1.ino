#include <Keypad.h>

// Configuración del teclado 4x4
const byte FILAS = 4;
const byte COLUMNAS = 4;

// Distribución de las teclas
char teclas[FILAS][COLUMNAS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

// Pines conectados a las filas
byte pinesFilas[FILAS] = {9, 10, 11, 12};

// Pines conectados a las columnas
byte pinesColumnas[COLUMNAS] = {2, 3, 4, 5};

// Crear el objeto teclado
Keypad teclado = Keypad(
  makeKeymap(teclas),
  pinesFilas,
  pinesColumnas,
  FILAS,
  COLUMNAS
);


// Estado del LED
bool ledEncendido = false;

void setup() {
  pinMode(8, OUTPUT);
  digitalWrite(8, LOW);
  pinMode(A0, OUTPUT);
  digitalWrite(A0, LOW);
}

void loop() {
  // Leer la tecla presionada
  char tecla = teclado.getKey();

  // Si se presionó la tecla 1
  if (tecla == '1') {

    // Cambiar el estado del LED
    ledEncendido = !ledEncendido;

    // Actualizar la salida
    digitalWrite(8, ledEncendido ? HIGH : LOW);

    // Actualizar display
    pinMode(A0, OUTPUT);
    digitalWrite(A0, HIGH);

  }
  else if (tecla == '2')
  {
    // Actualizar display
    pinMode(A0, OUTPUT);
    digitalWrite(A0, LOW);
  }

} 