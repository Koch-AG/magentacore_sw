// #include <Magenta_lib.h>

// #define TEST        0
// #define ACC         1
// #define POTI        2
// #define BUZZER      3
// #define SERVO       4
// #define PROGRESSBAR 5
// #define JOYSTICK    6
// #define RE_BUTTONS  7
// #define WRITE_CHAR  8
// #define SET_PIXEL   9
// #define SAMPLE      10
// int testState = TEST;

// #define PEEPHIGH 0
// #define PEEPLOW  1
// #define FURELISE 2
// int buzzer = 3;

// #define _180 1
// #define _90  2
// #define _0   3
// int servoGrad = _0;

// #define SHORT 5
// #define LONG  20

// #define ROW1 0
// #define ROW2 1
// #define ROW3 2
// #define ROW4 3
// #define ROW5 4
// #define ROW6 5
// #define ROW7 6
// #define ROW8 7
// int row = ROW1;

// int potentiometer_last1 = 0;
// int potentiometer_last2 = 0;
// int potentiometer_last3 = 0;
// int button_last1        = 0;
// int button_last2        = 0;
// int button_last3        = 0;
// int button_lastUp       = 0;
// int button_lastRight    = 0;
// int button_lastDown     = 0;
// int button_lastLeft     = 0;
// int button_lastCenter   = 0;

// const char *SantaClauseIsComingTonight = "SantaClauseIsComingTonight:o=5,d=4,b=200,b=200:g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,f,2f,e,g,c,e,d,2f,b4,1c,p,g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,f,f,e,g,c,e,d,2f,b4,1c,p,c6,d6,c6,b,c6,a,2a,c6,d6,c6,b,c6,2a.,d6,e6,d6,c#6,d6,b,b,b,8b,8c6,d6,c6,b,a,g,p,g.,8g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,8f,2f,e,g,c,e,d,2f,d6,1c6";
// const char *TeenageDirtBag             = "TeenageDirtBag:o=5,d=4,b=200,b=200:d#6,e6,g#6,g#6,2f#6,2e6,2g#6,2d#6,2d#6,2e6,d#6,e6,g#6,g#6,2f#6,2e6,2g#6,2d#6,2d#6,2e6,2e6,g#6,g#6,2f#6,2e6,2g#6,2d#6,2d#6,e6,2d#6,2e6";
// const char *WinneThePooh               = "WinneThePooh:o=5,d=4,b=125,b=125:8e,16d,e,d,p,8e,16d,e,d,p,8c,16c,8a#,16a#,8a,16a,g,f,e,d,d#,8e,16d,e,d,p,8e,16d,e,d,p,8c,16c,8a#,16a#,8a,16a,g,2f";
// const char *LetItSnow                  = "LetItSnow:o=5,d=8,b=120,b=120:c,c,c6,c6,4a#,4a,4g,4f,2c,c,16c,4g.,f,4g.,f,4e,2c,4d,d6,d6,4c6,4a#,4a,2g.,e6.,16d6,4c6,c6.,16a#,4a,a#.,16a,2f.,4c,c6,c6,4a#,4a,4g,4f,2c,c.,16c,4g.,f,4g.,f,4e,2c,4d,d6,d6,4c6,4a#,4a,2g.,e6.,16d6,4c6,c6.,16a#,4a,a.,16g,2f";

// const char *rtttl_songs[4] = {SantaClauseIsComingTonight, TeenageDirtBag, WinneThePooh, LetItSnow};

// void setup()
// {
//     Serial.begin(115200);
//     magentaobj.init();
// }

// void BasicState()
// {
//     // printf("set the display to Basic state\n");
//     magentaobj.write(0, 102, 255, 255, 126, 60, 24, 0);
// }

// void Test()
// {
//     magentaobj.setColor(255, 0, 0, 20, 5, 0);

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(255, 100, 0, 40, 20, 0);
//         testState++;
//         BasicState();
//     }
//     else
//     {
//         magentaobj.write(0, 102, 255, 255, 126, 60, 24, 0);
//     }

//     button_lastRight = magentaobj.button_Right;
// }

// void Accelerometer_Write()
// {
//     static byte data[8];
//     static int move = 0;

//     magentaobj.setColor(255, 100, 0, 40, 20, 0);

//     move = ((magentaobj.accelerometer_x + 1) * 4);

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(200, 200, 0, 0, 0, 0);
//         testState++;
//         BasicState();
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(255, 0, 0, 20, 5, 0);
//         if(testState >= 1)
//         {
//             testState--;
//         }
//         BasicState();
//     }
// 	else
//     {
//         if((magentaobj.accelerometer_y >= 0.8) && (magentaobj.accelerometer_y <= 0.95))
//         {
//             magentaobj.write((0x80 >> move), 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00);
//         }
//         if((magentaobj.accelerometer_y >= 0.5) && (magentaobj.accelerometer_y <= 0.7))
//         {
//             magentaobj.write(0x00, (0x80 >> move), 0x00, 0x00, 0x00, 0x00, 0x00, 0x00);
//         }
//         if((magentaobj.accelerometer_y >= 0.2) && (magentaobj.accelerometer_y <= 0.4))
//         {
//             magentaobj.write(0x00, 0x00, (0x80 >> move), 0x00, 0x00, 0x00, 0x00, 0x00);
//         }
//         if((magentaobj.accelerometer_y >= 0) && (magentaobj.accelerometer_y <= 0.2))
//         {
//             magentaobj.write(0x00, 0x00, 0x00, (0x80 >> move), 0x00, 0x00, 0x00, 0x00);
//         }

//         if((magentaobj.accelerometer_y >= -0.2) && (magentaobj.accelerometer_y <= -0))
//         {
//             magentaobj.write(0x00, 0x00, 0x00, 0x00, (0x80 >> move), 0x00, 0x00, 0x00);
//         }
//         if((magentaobj.accelerometer_y >=  -0.4) && (magentaobj.accelerometer_y <= -0.2))
//         {
//             magentaobj.write(0x00, 0x0, 0x00, 0x00, 0x00, (0x80 >> move), 0x00, 0x00);
//         }
//         if((magentaobj.accelerometer_y >= -0.7) && (magentaobj.accelerometer_y <= -0.5))
//         {
//             magentaobj.write(0x00, 0x00, 0x00, 0x00, 0x00, 0x00, (0x80 >> move), 0x00);
//         }
//         if((magentaobj.accelerometer_y >= -0.95) && (magentaobj.accelerometer_y <= -0.8))
//         {
//             magentaobj.write(0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, (0x80 >> move));
//         }
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Poti()
// {
//     static int red   = 200;
//     static int green = 200;
//     static int blue  = 0;

//     magentaobj.setColor(red, green, blue, 0, 0, 0);
    

//     if (magentaobj.button_2 != button_last2 && magentaobj.button_2 == 1)
//     {
//         red = 0;
//         green = 0;
//         blue = 0;
//     }
//     button_last2 = magentaobj.button_2;

//     if(magentaobj.potentiometer_1 != potentiometer_last1 && magentaobj.potentiometer_1 >= potentiometer_last1)
//     {
//         red = red + 8;
//         if (red > 255)
//         {
//             red = 255;
//         }
//         potentiometer_last1 = magentaobj.potentiometer_1;
//     }
//     if(magentaobj.potentiometer_1 != potentiometer_last1 && magentaobj.potentiometer_1 <= potentiometer_last1)
//     {
//         red = red - 8;
//         if (red <= 0)
//         {
//             red = 0;
//         }
//         potentiometer_last1 = magentaobj.potentiometer_1;
//     }

//     if(magentaobj.potentiometer_2 != potentiometer_last2 && magentaobj.potentiometer_2 >= potentiometer_last2)
//     {
//         green = green + 8;
//         if (green > 255)
//         {
//             green = 255;
//         }
//         potentiometer_last2 = magentaobj.potentiometer_2;
//     }
//     if(magentaobj.potentiometer_2 != potentiometer_last2 && magentaobj.potentiometer_2 <= potentiometer_last2)
//     {
//         green = green - 8;
//         if (green <= 0)
//         {
//             green = 0;
//         }
//         potentiometer_last2 = magentaobj.potentiometer_2;
//     }

//     if(magentaobj.potentiometer_3 != potentiometer_last3 && magentaobj.potentiometer_3 >= potentiometer_last3)
//     {
//         blue = blue + 8;
//         if (blue > 255)
//         {
//             blue = 255;
//         }
//         potentiometer_last3 = magentaobj.potentiometer_3;
//     }
//     if(magentaobj.potentiometer_3 != potentiometer_last3 && magentaobj.potentiometer_3 <= potentiometer_last3)
//     {
//         blue = blue - 8;
//         if (blue <= 0)
//         {
//             blue = 0;
//         }
//         potentiometer_last3 = magentaobj.potentiometer_3;
//     }

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(80, 255, 30, 8, 25, 3);
//         testState++;
//         BasicState();
//         red   = 200;
//         green = 200;
//         blue  = 0;
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(255, 100, 0, 40, 20, 0);
//         testState--;
//         BasicState();
//         red   = 200;
//         green = 200;
//         blue  = 0;
//     }
//     else 
//     {
//         magentaobj.write(255, 255, 255, 255, 255, 255, 255, 255);
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Buzzer()
// {
//     magentaobj.setColor(80, 255, 30, 8, 25, 3);

//     if(magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
//     {
//         buzzer = PEEPHIGH;
//         magentaobj.playBuzzer(PEEPHIGH);
//     }
//     if(magentaobj.button_2 != button_last2 && magentaobj.button_2 == 1)
//     {
//         buzzer = PEEPLOW;
//         magentaobj.playBuzzer(PEEPLOW);
//     }
//     if(magentaobj.button_3 != button_last3 && magentaobj.button_3 == 1)
//     {
//         buzzer = FURELISE;
//         magentaobj.playBuzzer(FURELISE);
//     }

//     button_last1 = magentaobj.button_1;
//     button_last2 = magentaobj.button_2;
//     button_last3 = magentaobj.button_3;

//     if(magentaobj.button_Center != button_lastCenter && magentaobj.button_Center == 1)
//     {
//         int song = random(0, 3);
//         magentaobj.playRTTTL(rtttl_songs[song]);
//         printf("rtttl Song: %i\n", song); // 0 = Santa Clause Is Coming Tonight, 1 = Teenage Dirt Bag, 2= Winne The Pooh, 3 = Let It Snow
//     }
//     if(magentaobj.button_Up != button_lastUp && magentaobj.button_Up == 1)
//     {
//         magentaobj.stopPlaying();
//     }

//     button_lastCenter = magentaobj.button_Center;
//     button_lastUp = magentaobj.button_Up;


//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(0, 255, 0, 0, 10, 0);
//         testState++;
//         BasicState();
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(200, 200, 0, 0, 0, 0);
//         testState--;
//         BasicState();
//     }
//     else
//     {
//         switch (buzzer)
//         {
//             case PEEPHIGH:
//                 magentaobj.write(24, 60, 90, 153, 153, 24, 24, 24);
//             break;

//             case PEEPLOW:
//                 magentaobj.write(24, 24, 24, 153, 153, 90, 60, 24);
//             break;

//             case FURELISE:
//                 magentaobj.write(0, 102, 255, 255, 126, 60, 24, 0);
//             break;
//         }
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Servo()
// {
//     static int grad = 0;
//     static int counter = 0;

//     magentaobj.setColor(0, 255, 0, 0, 10, 0);

//     magentaobj.setServo1(grad);
//     magentaobj.setServo2(grad);

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(0, 0, 255, 0, 0, 30);
//         testState++;
//         BasicState();
//         counter = 0;
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(80, 255, 30, 8, 25, 3);
//         testState--;
//         BasicState();
//         counter = 0;
//     }
//     else
//     {
//         switch (servoGrad)
//         {
//             case _180:
//                 counter ++;

//                 if (counter >= 20)
//                 {
//                     counter = 0;
//                     servoGrad = _90;
//                 }

//                 magentaobj.write(0, 0x7F, 0xED, 0x7D, 0x6D, 0x7F, 0, 0);
//                 grad = 180;
//             break;

//             case _90:
//                 counter ++;

//                 if (counter >= 20)
//                 {
//                     counter = 0;
//                     servoGrad = _0;
//                 }

//                 magentaobj.write(0, 0x77, 0x55, 0x75, 0x15, 0x17, 0, 0);
//                 grad = 90;
//             break;
//             case _0:
//                 counter ++;

//                 if (counter >= 20)
//                 {
//                     counter = 0;
//                     servoGrad = _180;
//                 }

//                 magentaobj.write(0, 0x1C, 0x14, 0x14, 0x14, 0x1C, 0, 0);
//                 grad = 0;
//             break;
//         }
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Progressbar()
// {
//     static int x = 1;
//     static int y = 0;

//     magentaobj.setColor(0, 0, 255, 0, 0, 30);
//     magentaobj.clear(false);
    

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(0, 255, 255, 0, 30, 30);
//         testState++;
//         BasicState();
//         x = 1;
//         y = 0;
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(0, 255, 0, 0, 10, 0);
//         testState--;
//         BasicState();
//         x = 1;
//         y = 0;
//     }
//     else
//     {
//         if(y >= 0)
//         {
//             if(x >= 0)
//             {
//                 // printf("Write\n");
//                 magentaobj.progressbar(x, y);
//                 x++;
//             }
//             if(x >= 9)
//             {
//                 x = 1;
//                 y++;
//             }
//         }
//         if(y >= 8)
//         {
//             y = 0;
//         }
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Joystick_WriteArray()
// {
//     byte data[] = {0, 0, 0, 0, 0, 0, 0, 0};
//     int xly = 255;
//     static int y = 0;
//     static int x = 0b0000001;

//     magentaobj.setColor(0, 255, 255, 0, 30, 30);

//     if(magentaobj.button_Down != button_lastDown && magentaobj.button_Down == 1)
//     {
//         y += 1;
//         if(y >= 7)
//         {
//             y = 7;
//         }
//     }
//     if(magentaobj.button_Up != button_lastUp && magentaobj.button_Up == 1)
//     {
//         y -= 1;
//         if(y <= 0)
//         {
//             y = 0;
//         }
//     }
//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         x  = x >> 1;
//         if(x <= 1)
//         {
//             x = 1;
//         }
//     }
//     if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         x  = x << 1;
//         if(x >= 128)
//         {
//             x = 128;
//         }
//     }

//     if(magentaobj.button_Center == 1)
//     {
//         data[y] = xly;
//     }
//     else
//     {
//         data[y] = x;
//     }
//     button_lastDown = magentaobj.button_Down;
//     button_lastUp = magentaobj.button_Up;
//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;


//     if(magentaobj.button_3 != button_last3 && magentaobj.button_3 == 1)
//     {
//         magentaobj.setColor(255, 0, 255, 40, 0, 40);
//         testState++;
//         BasicState();
//         y = 0;
//         x = 0b0000001;
//     }
//     else if(magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
//     {
//         magentaobj.setColor(0, 0, 255, 0, 0, 30);
//         testState--;
//         BasicState();
//         y = 0;
//         x = 0b0000001;
//     }
//     else
//     {
//         magentaobj.write_array(data);
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void RE_Buttons()
// {
//     magentaobj.setColor(255, 0, 255, 40, 0, 40);

    

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(105, 0, 255, 10, 0, 40);
//         testState++;
//         BasicState();
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(0, 255, 255, 0, 30, 30);
//         testState--;
//         BasicState();
//     }
//     else
//     {
//         if (magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
//         {
//             magentaobj.setBuzzerPlay(1000, 340);
//             magentaobj.write(192, 192, 192, 192, 192, 192, 192, 192);
//         }
//         if (magentaobj.button_2 != button_last2 && magentaobj.button_2 == 1)
//         {
//             magentaobj.setBuzzerPlay(1000, 440);
//             magentaobj.write(24, 24, 24, 24, 24, 24, 24, 24);
//         }
//         if (magentaobj.button_3 != button_last3 && magentaobj.button_3 == 1)
//         {
//             magentaobj.setBuzzerPlay(1000, 540);
//             magentaobj.write(3, 3, 3, 3, 3, 3, 3, 3);
//         }

//         button_last1 = magentaobj.button_1;
//         button_last2 = magentaobj.button_2;
//         button_last3 = magentaobj.button_3;
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Write_Char()
// {
//     static int letter = 65;

//     magentaobj.setColor(105, 0, 255, 10, 0, 40);

//     if(magentaobj.button_3 != button_last3 && magentaobj.button_3 == 1)
//     {
//         if(letter < 97)
//         {
//             letter = letter + 32;
//         }
//         else if(letter >= 97)
//         {
//             letter = letter - 31;
//         }
//         if(letter == 91)
//         {
//             letter = 65;
//         }
//     }
//     if(magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
//     {
//         if(letter < 97)
//         {
//             letter = letter + 31;
//         }
//         else if(letter >= 97)
//         {
//             letter = letter - 32;
//         }
//         if(letter == 96)
//         {
//             letter = 122;
//         }
//     }

//     button_last1 = magentaobj.button_1;
//     button_last3 = magentaobj.button_3;

//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setColor(0, 0, 0, 0, 0, 0);
//         testState++;
//         BasicState();
//         letter = 65;
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(255, 0, 255, 40, 0, 40);
//         testState--;
//         BasicState();
//         letter = 65;
//     }
//     else
//     {
//         magentaobj.write_char(letter);
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void SetPixelColor()
// {
//     static int x_Achse = 0;
//     static int y_Achse = 0;
//     static int red   = 0;
//     static int green = 0;
//     static int blue  = 0;

//     printf("X:%i - Y:%i\n", x_Achse, y_Achse);
//     printf("R:%i - G:%i - B:%i\n", red, green, blue);

//     if (magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
//     {
//         x_Achse++;
//         if(x_Achse >= 8)
//         {
//             y_Achse ++;
//             x_Achse = 0;
//         }
//     }
//     if(magentaobj.button_2 != button_last2 && magentaobj.button_2 == 1)
//     {
//         x_Achse = 0;
//         y_Achse = 0;
//     }


//     if(magentaobj.potentiometer_1 != potentiometer_last1 && magentaobj.potentiometer_1 >= potentiometer_last1)
//     {
//         red = red + 8;
//         if (red > 255)
//         {
//             red = 255;
//         }
//         potentiometer_last1 = magentaobj.potentiometer_1;
//     }
//     if(magentaobj.potentiometer_1 != potentiometer_last1 && magentaobj.potentiometer_1 <= potentiometer_last1)
//     {
//         red = red - 8;
//         if (red <= 0)
//         {
//             red = 0;
//         }
//         potentiometer_last1 = magentaobj.potentiometer_1;
//     }

//     if(magentaobj.potentiometer_2 != potentiometer_last2 && magentaobj.potentiometer_2 >= potentiometer_last2)
//     {
//         green = green + 8;
//         if (green > 255)
//         {
//             green = 255;
//         }
//         potentiometer_last2 = magentaobj.potentiometer_2;
//     }
//     if(magentaobj.potentiometer_2 != potentiometer_last2 && magentaobj.potentiometer_2 <= potentiometer_last2)
//     {
//         green = green - 8;
//         if (green <= 0)
//         {
//             green = 0;
//         }
//         potentiometer_last2 = magentaobj.potentiometer_2;
//     }

//     if(magentaobj.potentiometer_3 != potentiometer_last3 && magentaobj.potentiometer_3 >= potentiometer_last3)
//     {
//         blue = blue + 8;
//         if (blue > 255)
//         {
//             blue = 255;
//         }
//         potentiometer_last3 = magentaobj.potentiometer_3;
//     }
//     if(magentaobj.potentiometer_3 != potentiometer_last3 && magentaobj.potentiometer_3 <= potentiometer_last3)
//     {
//         blue = blue - 8;
//         if (blue <= 0)
//         {
//             blue = 0;
//         }
//         potentiometer_last3 = magentaobj.potentiometer_3;
//     }

//     button_last1 = magentaobj.button_1;
//     button_last2 = magentaobj.button_2;


//     if(magentaobj.button_Right != button_lastRight && magentaobj.button_Right == 1)
//     {
//         magentaobj.setRainbowColor();
//         if(testState <= 11)
//         {
//             testState++;
//         }
//         BasicState();
//         x_Achse = 0;
//         y_Achse = 0;
//         red   = 0;
//         green = 0;
//         blue  = 0;
//     }
//     else if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(105, 0, 255, 10, 0, 40);
//         testState--;
//         BasicState();
//         x_Achse = 0;
//         y_Achse = 0;
//         red   = 0;
//         green = 0;
//         blue  = 0;
//     }
//     else
//     {
//         magentaobj.setPixelColor(x_Achse, y_Achse, red, green, blue);

//         if( y_Achse >=8)
//         {
//             y_Achse = 0;
//             magentaobj.setPixelColor(x_Achse, y_Achse, red, green, blue, true);
//         }
//     }

//     button_lastRight = magentaobj.button_Right;
//     button_lastLeft = magentaobj.button_Left;
// }

// void Sample()
// {
//     static int counter = 0;
//     static int muster = 0;

//     counter ++;
   
//     if(counter >= 20)
//     {
//         muster = 1;
//         if(counter >= 40)
//         {
//             muster = 0;
//             counter = 0;
//         }
//     }

//     magentaobj.setRainbowColor();

//     if(magentaobj.button_Left != button_lastLeft && magentaobj.button_Left == 1)
//     {
//         magentaobj.setColor(0, 0, 0, 0, 0, 0);
//         testState--;
//         BasicState();
//         counter = 0;
//         muster = 0;
//     }
//     else
//     {
//         magentaobj.sample(muster);
//     }

//     button_lastLeft = magentaobj.button_Left;
// }

// void loop()
// {
//     magentaobj.read_io();

//     switch(testState)
//     {
//         case TEST:
//             magentaobj.setSegmentAnzeige('T', 'E', 'S', 'T');
//             Test();
//         break;

//         case ACC:
//             magentaobj.setSegmentAnzeige('A', 'c', 'c',' ');
//             Accelerometer_Write();
//         break;

//         case POTI:
//             magentaobj.setSegmentAnzeige('P', 'o', 't','i');
//             Poti();
//         break;

//         case BUZZER:
//             magentaobj.setSegmentAnzeige('B', 'u', 'z','z');
//             Buzzer();
//         break;

//         case SERVO:
//             magentaobj.setSegmentAnzeige('S', 'e', 'r','v');
//             Servo();
//         break;

//         case PROGRESSBAR:
//             magentaobj.setSegmentAnzeige('P', 'r', 'o','g');
//             Progressbar();
//         break;

//         case JOYSTICK:
//             magentaobj.setSegmentAnzeige('J', 'o', 'y','s');
//             Joystick_WriteArray();
//         break;

//         case RE_BUTTONS:
//             magentaobj.setSegmentAnzeige('R', 'E', 'B','u');
//             RE_Buttons();
//         break;

//         case WRITE_CHAR:
//             magentaobj.setSegmentAnzeige('W', 'C', 'h','a');
//             Write_Char();
//         break;

//         case SET_PIXEL:
//             magentaobj.setSegmentAnzeige('S', 'P', 'x', 'l');
//             SetPixelColor();
//         break;

//         case SAMPLE:
//             magentaobj.setSegmentAnzeige('S', 'a', 'm','p');
//             Sample();
//         break;
//     }
//     delay(100);
// }

/**
*   @file   RtttlDemo.cpp
*   @author Nora Hueppi (nhueppi@kochag.ch)
*   @date  	14.12.2014
*	@date	14.01.2015
*	@date	29.04.2025	(New project version)
*   @brief  Main File of RtttlDemo Example
*   @bug    No known bugs.
*/

 #include <Magenta_lib.h>

#define BEGINNING   0
#define XMAS_SONGS  1
#define POP_SONGS   2
#define TV_MV_SONGS 3
int musicState = BEGINNING;

const char *SantaClauseIsComingTonight = "SantaClauseIsComingTonight:o=5,d=4,b=200,b=200:g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,f,2f,e,g,c,e,d,2f,b4,1c,p,g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,f,f,e,g,c,e,d,2f,b4,1c,p,c6,d6,c6,b,c6,a,2a,c6,d6,c6,b,c6,2a.,d6,e6,d6,c#6,d6,b,b,b,8b,8c6,d6,c6,b,a,g,p,g.,8g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,8f,2f,e,g,c,e,d,2f,d6,1c6";
const char *HappyNewYear               = "HappyNewYear:d=4,o=5,b=125:a5,d.,8d,d,f#,e.,8d,e,8f#,8e,d.,8d,f#,a,2b.,b,a.,8f#,f#,d,e.,8d,e,8f#,8e,d.,8b5,b5,a5,2d,16p";
const char *JingleBells                = "JingleBells:d=4,o=5,b=125:8g,8e6,8d6,8c6,2g,8g,8e6,8d6,8c6,2a,8a,8f6,8e6,8d6,8b,8g,8b,8d6,8g.6,16g6,8f6,8d6,2e6,8g,8e6,8d6,8c6,2g,16f#,8g,8e6,8d6,8c6,2a,8a,8f6,8e6,8d6,8g6,16g6,16f#6,16g6,16f#6,16g6,16g#6,8a.6,16g6,8e6,8d6,c6,g6,8e6,8e6,8e.6,16d#6,8e6,8e6,8e.6,16d#6,8e6,8g6,8c.6,16d6,2e6,8f6,8f6,8f.6,16f6,8f6,8e6,8e6,16e6,16e6,8e6,8d6,8d6,8e6,2d6";
const char *LetItSnow                  = "LetItSnow:o=5,d=8,b=120,b=120:c,c,c6,c6,4a#,4a,4g,4f,2c,c,16c,4g.,f,4g.,f,4e,2c,4d,d6,d6,4c6,4a#,4a,2g.,e6.,16d6,4c6,c6.,16a#,4a,a#.,16a,2f.,4c,c6,c6,4a#,4a,4g,4f,2c,c.,16c,4g.,f,4g.,f,4e,2c,4d,d6,d6,4c6,4a#,4a,2g.,e6.,16d6,4c6,c6.,16a#,4a,a.,16g,2f";
const char *RudolphTheRedNoseReindeer  = "RudolphTheRedNoseReindeer:d=4,o=5,b=125:8g.,16a,8p,16g.,e,c6,a,2g.,8g.,16a,8g.,16a,g,c6,1b,8f.,16g,8p,16f.,d,b,a,2g.,8g.,16a,8g.,16a,g,a,1e,8g.,16a,8p,16g.,e,c6,a,1g,8g.,16a,8g.,16a,g,c6,1b,8f.,16g,8p,16f.,d,b,a,1g,8g.,16a,8g.,16a,g,d6,1c6,a,a,c6,a,g,8e.,2g,f,a,g,8f.,1e,d,e,g,a,b,8b.,1b,c6,8p,16c6,b,a,g,8f.,2d";
const char *WinterWonderland           = "WinterWonderland:d=4,o=5,b=160:8a#.,16a#,2a#.,8a#.,16a#,g,2a#,8a#.,16a#,2a#.,8a#.,16a#,g#,2a#,8p,16a#,8d.6,16d6,8d.6,c.6,8p,16c6,8a#.,16a#,8a#.,g#.,8p,16g#,8g.,16g,8g.,16g,8f.,16f,8f.,16f,2d#,p,8a#.,16a#,2a#.,8a#.,16a#,g,2a#,8a#.,16a#,2a#.,8a#.,16a#,g#,2a#,8p,16a#,8d.6,16d6,8d.6,c.6,8p,16c6,8a#.,16a#,8a#.,g#.,8p,16g#,8g.,16g,8g.,16g,8f.,16f,8f.,16f,2d#,p,8d.,16d,8b.,16b,8e.,16e,8c.6,16c6,b,2g,p,8d.,16d,8b.,16b,8e.,16e,8c.6,16c6,2b.,p";

const char *TakeOnMe       = "TakeOnMe:d=4,o=4,b=160:8f#5,8f#5,8f#5,8d5,8p,8b,8p,8e5,8p,8e5,8p,8e5,8g#5,8g#5,8a5,8b5,8a5,8a5,8a5,8e5,8p,8d5,8p,8f#5,8p,8f#5,8p,8f#5,8e5,8e5,8f#5,8e5,8f#5,8f#5,8f#5,8d5,8p,8b,8p,8e5,8p,8e5,8p,8e5,8g#5,8g#5,8a5,8b5,8a5,8a5,8a5,8e5,8p,8d5,8p,8f#5,8p,8f#5,8p,8f#5,8e5,8e5";
const char *Funkytown      = "Funkytown:d=8,o=5,b=122:c6,c6,a#,c6,p,g,p,g,c6,f6,e6,c6,p,c6,c6,a#,c6,p,g,p,g,c6,f6,e6,c6,p,g,g,f,g,p,d,p,d,g,c6,b,g";
const char *FinalCountdown = "FinalCountdown:d=8,o=5,b=125:b,a,2b,e,p,c6,b,2c6,2a,p,c6,b,2c6,f#,p,a,g,2a,2f#,p,g,a,2b,a,2b,e";
const char *BarbieGirl     = "BarbieGirl:d=8,o=5,b=130:g#,e,g#,c#6,2a,p,f#,d#,f#,b,2g#,p,g#,e,g#,c#6,2a,p,f#,b,a,g#,2c#";

const char *TheSimpsons     = "TheSimpsons:d=4,o=5,b=160:c.6,e6,f#6,8a6,g.6,e6,c6,8a,8f#,8f#,8f#,2g,8p,8p,8f#,8f#,8f#,8g,a#.,8c6,8c6,8c6,c6";
const char *TwentiethCenFox = "TwentiethCenFox:d=16,o=5,b=140:b,8p,b,b,2b,p,c6,32p,b,32p,c6,32p,b,32p,c6,32p,b,8p,b,b,b,32p,b,32p,b,32p,b,32p,b,32p,b,32p,b,32p,g#,32p,a,32p,b,8p,b,b,2b,4p,8e,8g#,8b,1c#6,8f#,8a,8c#6,1e6,8a,8c#6,8e6,1e6,8b,8g#,8a,2b";
const char *Bond            = "Bond:d=4,o=5,b=80:32p,16c#6,32d#6,32d#6,16d#6,8d#6,16c#6,16c#6,16c#6,16c#6,32e6,32e6,16e6,8e6,16d#6,16d#6,16d#6,16c#6,32d#6,32d#6,16d#6,8d#6,16c#6,16c#6,16c#6,16c#6,32e6,32e6,16e6,8e6,16d#6,16d6,16c#6,16c#7,c.7,16g#6,16f#6,g#.6";
const char *StarWars        = "StarWars:d=4,o=5,b=45:32p,32f#,32f#,32f#,8b.,8f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32e6,8c#.6,32f#,32f#,32f#,8b.,8f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32e6,8c#6";
const char *TopGun          = "TopGun:d=4,o=4,b=31:32p,16c#,16g#,16g#,32f#,32f,32f#,32f,16d#,16d#,32c#,32d#,16f,32d#,32f,16f#,32f,32c#,16f,d#,16c#,16g#,16g#,32f#,32f,32f#,32f,16d#,16d#,32c#,32d#,16f,32d#,32f,16f#,32f,32c#,g#";
const char *MissionImp      = "MissionImp:d=16,o=6,b=95:32d,32d#,32d,32d#,32d,32d#,32d,32d#,32d,32d,32d#,32e,32f,32f#,32g,g,8p,g,8p,a#,p,c7,p,g,8p,g,8p,f,p,f#,p,g,8p,g,8p,a#,p,c7,p,g,8p,g,8p,f,p,f#,p,a#,g,2d,32p,a#,g,2c#,32p,a#,g,2c,a#5,8c,2p,32p,a#5,g5,2f#,32p,a#5,g5,2f,32p,a#5,g5,2e,d#,8d";
const char *Ghostbusters    = "Ghostbusters:d=8,o=5,b=116:c,c,e,c,d,b4,p,c,c,e,c,d,p,c,c,e,c,d,b4,p,g,g,2c6,p,c,c,e,c,d,b4,p,c,c,e,c,d,p,c,c,e,c,d,b4,p,g,g,2c6";

const char *ChristmasSongs[6] = {SantaClauseIsComingTonight, HappyNewYear, JingleBells, LetItSnow, RudolphTheRedNoseReindeer, WinterWonderland};
// const char *PopSongs[4]       = {SantaClauseIsComingTonight, TeenageDirtBag, WinneThePooh, LetItSnow};
// const char *TV_MovieSongs[7]  = {SantaClauseIsComingTonight, TeenageDirtBag, WinneThePooh, LetItSnow};

int potentiometer_last1 = 0;
int potentiometer_last2 = 0;
int potentiometer_last3 = 0;
int button_last1        = 0;
int button_last2        = 0;
int button_last3        = 0;
int button_lastUp       = 0;
int button_lastRight    = 0;
int button_lastDown     = 0;
int button_lastLeft     = 0;
int button_lastCenter   = 0;

void setup()
{
	//Initalisierung der MagentaCore HW Komponenten
    magentaobj.init();
}

void christmasSongs()
{
    magentaobj.setSegmentAnzeige('X','M','A','S');
    
    if(magentaobj.button_Up != button_lastUp && magentaobj.button_Up == 1)
    {
        int song = random(0, 5);
        magentaobj.playRTTTL(ChristmasSongs[song]);
        printf("Song:%i\n",song); //0: SantaClauseIsComingTonight, 1: HappyNewYear, 2: JingleBells, 3: LetItSnow, 4: RudolphTheRedNoseReindeer, 5: WinterWonderland
    }
    else if(magentaobj.button_Down != button_lastDown && magentaobj.button_Down == 1)
    {
        magentaobj.stopPlaying();
    }
    button_lastUp = magentaobj.button_Up;
    button_lastDown = magentaobj.button_Down;
}

void loop()
{
    magentaobj.read_io();
    
    switch (musicState)
    {
        case BEGINNING:
            if(magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
            {
                musicState = XMAS_SONGS;
            }
            // else if ()
            // {
            //     /* code */
            // }
            // else if (condition)
            // {
            //     /* code */
            // }
        break;

        case XMAS_SONGS:
            christmasSongs();
        break;

        case POP_SONGS:
        break;

        case TV_MV_SONGS:
        break;
    }
    

    delay(100);
}
