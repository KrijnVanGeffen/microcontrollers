#include <stdio.h>
#include "myPWM.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void app_main(void)
{
myPWM_setup(); // PWM starten

while (1)
{
    // LED langzaam feller maken
    for (int duty = 0; duty <= 4096; duty += 10)
    {
        myPWM_set_duty(duty);
        vTaskDelay(10 / portTICK_PERIOD_MS);
        printf("Duty: %d\n", duty);
    }

    // LED langzaam zwakker maken
    for (int duty = 4096; duty >= 0; duty -= 10)
    {
        myPWM_set_duty(duty);
        vTaskDelay(10 / portTICK_PERIOD_MS);
        printf("Duty: %d\n", duty);
    }
}

}