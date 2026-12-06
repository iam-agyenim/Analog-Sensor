# Analog Sensor: light-controlled LEDs

An Arduino sketch that reads a photoresistor and a push button and drives
two LEDs:

- **LED on pin 3 (analog/PWM):** its brightness follows the light level,
  inverted. `analogRead` gives 0–1023 and `map(value, 0, 1023, 255, 0)`
  turns it into a PWM duty cycle, so a low reading gives a bright LED.
- **LED on pin 4 (digital):** the button toggles it on and off. When the
  light reading drops below **300** (dark), it is forced on as a night light
  regardless of the button.

Readings (light value, PWM brightness, toggle state) are printed to the
Serial Monitor at 9600 baud every 200 ms.

`TODO(you):` add a photo of the circuit and say which class this was for.

## Wiring

| Part | Pin |
|---|---|
| Photoresistor (in a voltage divider) | A0 |
| LED + resistor (brightness) | 3 (PWM) |
| Push button to GND | 2 (uses the internal pull-up, so pressed = LOW) |
| LED + resistor (toggle / night light) | 4 |

`TODO(you):` which fixed resistor did you use with the photoresistor? It
decides whether a low reading means dark (as the code assumes) and where 300
falls.

## Known limits

- **Holding the button keeps toggling.** The code checks "is the button
  down?" rather than "did it just go down?", and waits 200 ms after each
  toggle plus 200 ms per loop. Holding the button for a second flips the LED
  every 0.4 s, so two or three times. Detecting the change from HIGH to LOW (edge detection) would
  fix it.
- 300 is a fixed threshold; it would need adjusting for a different room or
  resistor.

`TODO(you):` if you used AI coding assistants on this, add the line "Built with help from AI coding assistants."
