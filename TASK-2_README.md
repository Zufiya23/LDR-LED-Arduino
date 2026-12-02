# Task 02 - Timers and Non-Blocking Code

## What I Did
In Task 01, I used delay(1000) which blocked the whole program.
In Task 02, I removed delay() and used millis() to create 2 separate timers.

## How It Works
1.  **Sensor Timer (500ms):** Checks the LDR value every 500ms.
    - If Light Value < 500, LED turns ON
    - If Light Value > 500, LED turns OFF

2.  **Print Timer (2000ms):** Prints the Light Value to the Serial Monitor every 2000ms.

Both tasks run at the same time without stopping each other. This is called non-blocking code.

## Hardware Used
- LDR Sensor - Connected to A0
- LED - Connected to Pin 13
- Same circuit as Task 01

## Result
When I move the LDR slider to darkness, the value goes to 6 and LED turns ON.
When I move it to light, the value goes to 663 and LED turns OFF.
Screenshot is attached as proof.
