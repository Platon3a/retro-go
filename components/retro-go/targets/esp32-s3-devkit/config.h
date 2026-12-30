// Target definition for PEL-PD01 (Pocket-Deck)
#define RG_TARGET_NAME             "PEL-PD01"

// Storage (microSD на общей шине SPI2 с экраном)
#define RG_STORAGE_ROOT            "/sd"
#define RG_STORAGE_SDSPI_HOST      SPI2_HOST
#define RG_STORAGE_SDSPI_SPEED     SDMMC_FREQ_DEFAULT

// Audio (MAX98357A)
#define RG_AUDIO_USE_INT_DAC       0
#define RG_AUDIO_USE_EXT_DAC       1

// Video (3.5" IPS 480x320 ST7796U)
#define RG_SCREEN_DRIVER           0
#define RG_SCREEN_HOST             SPI2_HOST
#define RG_SCREEN_SPEED            SPI_MASTER_FREQ_40M
#define RG_SCREEN_BACKLIGHT        1
#define RG_SCREEN_WIDTH            480
#define RG_SCREEN_HEIGHT           320
#define RG_SCREEN_ROTATE           0
#define RG_SCREEN_VISIBLE_AREA     {0, 0, 0, 0}
#define RG_SCREEN_SAFE_AREA        {0, 0, 0, 0}
#define RG_SCREEN_INIT()                                                             \
    ILI9341_CMD(0x01); /* Software Reset */                                          \
    ILI9341_CMD(0x11); /* Sleep Out */                                               \
    ILI9341_CMD(0x36, 0x28); /* Горизонтально 480x320 (если вверх ногами -> 0xE8) */ \
    ILI9341_CMD(0x3A, 0x55); /* 16-bit RGB565 */                                     \
    ILI9341_CMD(0x21); /* Инверсия цветов ON */                                      \
    ILI9341_CMD(0x29); /* Display ON */

// Input (13 кнопок, активный LOW)
#define RG_GAMEPAD_GPIO_MAP {\
    {RG_KEY_UP,     .num = GPIO_NUM_16, .pullup = 1, .level = 0},\
    {RG_KEY_DOWN,   .num = GPIO_NUM_17, .pullup = 1, .level = 0},\
    {RG_KEY_LEFT,   .num = GPIO_NUM_18, .pullup = 1, .level = 0},\
    {RG_KEY_RIGHT,  .num = GPIO_NUM_8,  .pullup = 1, .level = 0},\
    {RG_KEY_SELECT, .num = GPIO_NUM_1,  .pullup = 1, .level = 0},\
    {RG_KEY_MENU,   .num = GPIO_NUM_2,  .pullup = 1, .level = 0},\
    {RG_KEY_START,  .num = GPIO_NUM_21, .pullup = 1, .level = 0},\
    {RG_KEY_B,      .num = GPIO_NUM_39, .pullup = 1, .level = 0},\
    {RG_KEY_A,      .num = GPIO_NUM_38, .pullup = 1, .level = 0},\
    {RG_KEY_X,      .num = GPIO_NUM_40, .pullup = 1, .level = 0},\
    {RG_KEY_Y,      .num = GPIO_NUM_41, .pullup = 1, .level = 0},\
    {RG_KEY_L,      .num = GPIO_NUM_42, .pullup = 1, .level = 0},\
    {RG_KEY_R,      .num = GPIO_NUM_47, .pullup = 1, .level = 0},\
}

// Battery (индикация на плате DFR1026)
#define RG_BATTERY_DRIVER          0

// SPI Display
#define RG_GPIO_LCD_MISO           GPIO_NUM_13
#define RG_GPIO_LCD_MOSI           GPIO_NUM_11
#define RG_GPIO_LCD_CLK            GPIO_NUM_12
#define RG_GPIO_LCD_CS             GPIO_NUM_10
#define RG_GPIO_LCD_DC             GPIO_NUM_9
#define RG_GPIO_LCD_BCKL           GPIO_NUM_15
#define RG_GPIO_LCD_RST            GPIO_NUM_14

// SPI SD Card (общая шина с экраном)
#define RG_GPIO_SDSPI_MISO         GPIO_NUM_13
#define RG_GPIO_SDSPI_MOSI         GPIO_NUM_11
#define RG_GPIO_SDSPI_CLK          GPIO_NUM_12
#define RG_GPIO_SDSPI_CS           GPIO_NUM_4

// External I2S DAC (MAX98357A)
#define RG_GPIO_SND_I2S_BCK        GPIO_NUM_5
#define RG_GPIO_SND_I2S_WS         GPIO_NUM_6
#define RG_GPIO_SND_I2S_DATA       GPIO_NUM_7
