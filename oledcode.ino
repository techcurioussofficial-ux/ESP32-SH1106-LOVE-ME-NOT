#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include "bitmaps.h"

#define SCREEN_WIDTH  128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1
#define SCREEN_ADDR   0x3C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  Wire.begin(D2, D1);
  delay(100);
  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDR)) for(;;);
  display.clearDisplay();
  display.display();
}

void loop() {
  static uint16_t idx = 0;
  static unsigned long t = 0;
  const uint8_t* frames[] = {frame0, frame1, frame2, frame3, frame4, frame5, frame6, frame7, frame8, frame9, frame10, frame11, frame12, frame13, frame14, frame15, frame16, frame17, frame18, frame19, frame20, frame21, frame22, frame23, frame24, frame25, frame26, frame27, frame28, frame29, frame30, frame31, frame32, frame33, frame34, frame35, frame36, frame37, frame38, frame39, frame40, frame41, frame42, frame43, frame44, frame45, frame46, frame47, frame48, frame49, frame50, frame51, frame52, frame53, frame54, frame55, frame56, frame57, frame58, frame59, frame60, frame61, frame62, frame63, frame64, frame65, frame66, frame67, frame68, frame69, frame70, frame71, frame72, frame73, frame74, frame75, frame76, frame77, frame78, frame79, frame80, frame81, frame82, frame83, frame84, frame85, frame86, frame87, frame88, frame89, frame90, frame91, frame92, frame93, frame94, frame95, frame96, frame97, frame98, frame99, frame100, frame101, frame102, frame103, frame104, frame105, frame106, frame107, frame108, frame109, frame110, frame111, frame112, frame113, frame114, frame115, frame116, frame117, frame118, frame119, frame120, frame121, frame122, frame123, frame124, frame125, frame126, frame127, frame128, frame129, frame130, frame131, frame132, frame133, frame134, frame135, frame136, frame137, frame138, frame139, frame140, frame141, frame142, frame143, frame144, frame145, frame146, frame147, frame148, frame149, frame150, frame151, frame152, frame153, frame154, frame155, frame156, frame157, frame158, frame159, frame160, frame161, frame162, frame163, frame164, frame165, frame166, frame167, frame168, frame169, frame170, frame171, frame172, frame173, frame174, frame175, frame176, frame177, frame178, frame179, frame180, frame181, frame182, frame183, frame184, frame185, frame186, frame187, frame188, frame189, frame190, frame191, frame192, frame193, frame194, frame195, frame196, frame197, frame198, frame199, frame200, frame201, frame202, frame203, frame204, frame205, frame206, frame207, frame208, frame209, frame210, frame211, frame212, frame213, frame214, frame215, frame216, frame217, frame218, frame219, frame220, frame221, frame222, frame223, frame224, frame225, frame226, frame227, frame228, frame229, frame230, frame231, frame232, frame233, frame234, frame235, frame236, frame237, frame238, frame239, frame240, frame241, frame242, frame243, frame244, frame245, frame246, frame247, frame248, frame249, frame250, frame251, frame252, frame253, frame254, frame255, frame256, frame257, frame258, frame259, frame260, frame261, frame262, frame263, frame264, frame265, frame266, frame267, frame268, frame269, frame270, frame271, frame272, frame273, frame274, frame275, frame276, frame277, frame278, frame279, frame280, frame281, frame282, frame283, frame284, frame285, frame286, frame287, frame288, frame289, frame290, frame291, frame292, frame293, frame294, frame295, frame296, frame297, frame298, frame299, frame300, frame301, frame302, frame303, frame304, frame305, frame306, frame307, frame308, frame309, frame310, frame311, frame312, frame313, frame314, frame315, frame316, frame317, frame318, frame319, frame320, frame321, frame322, frame323, frame324, frame325, frame326, frame327, frame328, frame329, frame330, frame331, frame332, frame333, frame334, frame335, frame336, frame337, frame338, frame339, frame340, frame341, frame342, frame343, frame344, frame345, frame346, frame347, frame348, frame349, frame350, frame351, frame352, frame353, frame354, frame355, frame356, frame357, frame358, frame359, frame360, frame361, frame362, frame363, frame364, frame365, frame366, frame367, frame368, frame369, frame370, frame371, frame372, frame373, frame374, frame375, frame376, frame377, frame378, frame379, frame380, frame381, frame382, frame383, frame384, frame385, frame386, frame387, frame388, frame389, frame390, frame391, frame392, frame393, frame394, frame395, frame396, frame397, frame398, frame399};
  if (millis() - t >= 127) {
    t = millis();
    display.clearDisplay();
    display.drawBitmap(0, 0, frames[idx], 128, 64, SSD1306_WHITE);
    display.display();
    idx = (idx + 1) % 400;
  }
}
