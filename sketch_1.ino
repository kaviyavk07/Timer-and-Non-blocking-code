// Two LEDs blinking at different rates using millis(), with no delay()

const int LED1_PIN = 13;
const int LED2_PIN = 12;

const unsigned long LED1_INTERVAL = 1000;  // LED 1 changes every 1 second
const unsigned long LED2_INTERVAL = 2000;  // LED 2 changes every 2 seconds

unsigned long led1Previous = 0;
unsigned long led2Previous = 0;

bool led1State = LOW;
bool led2State = LOW;

void setup() {
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
}

void loop() {
  unsigned long now = millis();  // time since the board started, in ms

  // LED 1 timer
  if (now - led1Previous >= LED1_INTERVAL) {
    led1Previous += LED1_INTERVAL;
    led1State = !led1State;
    digitalWrite(LED1_PIN, led1State);
  }

  // LED 2 timer
  if (now - led2Previous >= LED2_INTERVAL) {
    led2Previous += LED2_INTERVAL;
    led2State = !led2State;
    digitalWrite(LED2_PIN, led2State);
  }
}
