#include <freertos/FreeRTOS.h>
#include "scanneri2c.h"

#define OLED_ADDR 0x3C;

void app_main() {

  while (1) {
    scanner_scan();
    vTaskDelay(pdMS_TO_TICKS(5000));
  }
}