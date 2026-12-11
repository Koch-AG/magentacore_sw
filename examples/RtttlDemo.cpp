// /**
// *   @file   RtttlDemo.cpp
// *   @author Nora Hueppi (nhueppi@kochag.ch)
// *   @date  	14.12.2014
// *	@date	14.01.2015
// *	@date	29.04.2025	(New project version)
// *   @brief  Main File of RtttlDemo Example
// *   @bug    No known bugs.
// */

//  #include <Magenta_lib.h>

// const char *SantaClauseIsComingTonight = "SantaClauseIsComingTonight:o=5,d=4,b=200,b=200:g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,f,2f,e,g,c,e,d,2f,b4,1c,p,g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,f,f,e,g,c,e,d,2f,b4,1c,p,c6,d6,c6,b,c6,a,2a,c6,d6,c6,b,c6,2a.,d6,e6,d6,c#6,d6,b,b,b,8b,8c6,d6,c6,b,a,g,p,g.,8g,8e,8f,g,g.,8g,8a,8b,c6,2c6,8e,8f,g,g,g,8a,8g,8f,2f,e,g,c,e,d,2f,d6,1c6";
// const char *HappyNewYear               = "HappyNewYear:d=4,o=5,b=125:a5,d.,8d,d,f#,e.,8d,e,8f#,8e,d.,8d,f#,a,2b.,b,a.,8f#,f#,d,e.,8d,e,8f#,8e,d.,8b5,b5,a5,2d,16p";
// const char *JingleBells                = "JingleBells:d=4,o=5,b=125:8g,8e6,8d6,8c6,2g,8g,8e6,8d6,8c6,2a,8a,8f6,8e6,8d6,8b,8g,8b,8d6,8g.6,16g6,8f6,8d6,2e6,8g,8e6,8d6,8c6,2g,16f#,8g,8e6,8d6,8c6,2a,8a,8f6,8e6,8d6,8g6,16g6,16f#6,16g6,16f#6,16g6,16g#6,8a.6,16g6,8e6,8d6,c6,g6,8e6,8e6,8e.6,16d#6,8e6,8e6,8e.6,16d#6,8e6,8g6,8c.6,16d6,2e6,8f6,8f6,8f.6,16f6,8f6,8e6,8e6,16e6,16e6,8e6,8d6,8d6,8e6,2d6";
// const char *LetItSnow                  = "LetItSnow:o=5,d=8,b=120,b=120:c,c,c6,c6,4a#,4a,4g,4f,2c,c,16c,4g.,f,4g.,f,4e,2c,4d,d6,d6,4c6,4a#,4a,2g.,e6.,16d6,4c6,c6.,16a#,4a,a#.,16a,2f.,4c,c6,c6,4a#,4a,4g,4f,2c,c.,16c,4g.,f,4g.,f,4e,2c,4d,d6,d6,4c6,4a#,4a,2g.,e6.,16d6,4c6,c6.,16a#,4a,a.,16g,2f";
// const char *RudolphTheRedNoseReindeer  = "RudolphTheRedNoseReindeer:d=4,o=5,b=125:8g.,16a,8p,16g.,e,c6,a,2g.,8g.,16a,8g.,16a,g,c6,1b,8f.,16g,8p,16f.,d,b,a,2g.,8g.,16a,8g.,16a,g,a,1e,8g.,16a,8p,16g.,e,c6,a,1g,8g.,16a,8g.,16a,g,c6,1b,8f.,16g,8p,16f.,d,b,a,1g,8g.,16a,8g.,16a,g,d6,1c6,a,a,c6,a,g,8e.,2g,f,a,g,8f.,1e,d,e,g,a,b,8b.,1b,c6,8p,16c6,b,a,g,8f.,2d";
// const char *WinterWonderland           = "WinterWonderland:d=4,o=5,b=160:8a#.,16a#,2a#.,8a#.,16a#,g,2a#,8a#.,16a#,2a#.,8a#.,16a#,g#,2a#,8p,16a#,8d.6,16d6,8d.6,c.6,8p,16c6,8a#.,16a#,8a#.,g#.,8p,16g#,8g.,16g,8g.,16g,8f.,16f,8f.,16f,2d#,p,8a#.,16a#,2a#.,8a#.,16a#,g,2a#,8a#.,16a#,2a#.,8a#.,16a#,g#,2a#,8p,16a#,8d.6,16d6,8d.6,c.6,8p,16c6,8a#.,16a#,8a#.,g#.,8p,16g#,8g.,16g,8g.,16g,8f.,16f,8f.,16f,2d#,p,8d.,16d,8b.,16b,8e.,16e,8c.6,16c6,b,2g,p,8d.,16d,8b.,16b,8e.,16e,8c.6,16c6,2b.,p";

// const char *TakeOnMe       = "TakeOnMe:d=4,o=4,b=160:8f#5,8f#5,8f#5,8d5,8p,8b,8p,8e5,8p,8e5,8p,8e5,8g#5,8g#5,8a5,8b5,8a5,8a5,8a5,8e5,8p,8d5,8p,8f#5,8p,8f#5,8p,8f#5,8e5,8e5,8f#5,8e5,8f#5,8f#5,8f#5,8d5,8p,8b,8p,8e5,8p,8e5,8p,8e5,8g#5,8g#5,8a5,8b5,8a5,8a5,8a5,8e5,8p,8d5,8p,8f#5,8p,8f#5,8p,8f#5,8e5,8e5";
// const char *Funkytown      = "Funkytown:d=8,o=5,b=122:c6,c6,a#,c6,p,g,p,g,c6,f6,e6,c6,p,c6,c6,a#,c6,p,g,p,g,c6,f6,e6,c6,p,g,g,f,g,p,d,p,d,g,c6,b,g";
// const char *FinalCountdown = "FinalCountdown:d=8,o=5,b=125:b,a,2b,e,p,c6,b,2c6,2a,p,c6,b,2c6,f#,p,a,g,2a,2f#,p,g,a,2b,a,2b,e";
// const char *BarbieGirl     = "BarbieGirl:d=8,o=5,b=130:g#,e,g#,c#6,2a,p,f#,d#,f#,b,2g#,p,g#,e,g#,c#6,2a,p,f#,b,a,g#,2c#";

// const char *TheSimpsons     = "TheSimpsons:d=4,o=5,b=160:c.6,e6,f#6,8a6,g.6,e6,c6,8a,8f#,8f#,8f#,2g,8p,8p,8f#,8f#,8f#,8g,a#.,8c6,8c6,8c6,c6";
// const char *TwentiethCenFox = "TwentiethCenFox:d=16,o=5,b=140:b,8p,b,b,2b,p,c6,32p,b,32p,c6,32p,b,32p,c6,32p,b,8p,b,b,b,32p,b,32p,b,32p,b,32p,b,32p,b,32p,b,32p,g#,32p,a,32p,b,8p,b,b,2b,4p,8e,8g#,8b,1c#6,8f#,8a,8c#6,1e6,8a,8c#6,8e6,1e6,8b,8g#,8a,2b";
// const char *Bond            = "Bond:d=4,o=5,b=80:32p,16c#6,32d#6,32d#6,16d#6,8d#6,16c#6,16c#6,16c#6,16c#6,32e6,32e6,16e6,8e6,16d#6,16d#6,16d#6,16c#6,32d#6,32d#6,16d#6,8d#6,16c#6,16c#6,16c#6,16c#6,32e6,32e6,16e6,8e6,16d#6,16d6,16c#6,16c#7,c.7,16g#6,16f#6,g#.6";
// const char *StarWars        = "StarWars:d=4,o=5,b=45:32p,32f#,32f#,32f#,8b.,8f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32e6,8c#.6,32f#,32f#,32f#,8b.,8f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32c#6,8b.6,16f#.6,32e6,32d#6,32e6,8c#6";
// const char *TopGun          = "TopGun:d=4,o=4,b=31:32p,16c#,16g#,16g#,32f#,32f,32f#,32f,16d#,16d#,32c#,32d#,16f,32d#,32f,16f#,32f,32c#,16f,d#,16c#,16g#,16g#,32f#,32f,32f#,32f,16d#,16d#,32c#,32d#,16f,32d#,32f,16f#,32f,32c#,g#";
// const char *MissionImp      = "MissionImp:d=16,o=6,b=95:32d,32d#,32d,32d#,32d,32d#,32d,32d#,32d,32d,32d#,32e,32f,32f#,32g,g,8p,g,8p,a#,p,c7,p,g,8p,g,8p,f,p,f#,p,g,8p,g,8p,a#,p,c7,p,g,8p,g,8p,f,p,f#,p,a#,g,2d,32p,a#,g,2c#,32p,a#,g,2c,a#5,8c,2p,32p,a#5,g5,2f#,32p,a#5,g5,2f,32p,a#5,g5,2e,d#,8d";
// const char *Ghostbusters    = "Ghostbusters:d=8,o=5,b=116:c,c,e,c,d,b4,p,c,c,e,c,d,p,c,c,e,c,d,b4,p,g,g,2c6,p,c,c,e,c,d,b4,p,c,c,e,c,d,p,c,c,e,c,d,b4,p,g,g,2c6";

// const char *ChristmasSongs[6] = {SantaClauseIsComingTonight, HappyNewYear, JingleBells, LetItSnow, RudolphTheRedNoseReindeer, WinterWonderland};
// // const char *PopSongs[4]       = {SantaClauseIsComingTonight, TeenageDirtBag, WinneThePooh, LetItSnow};
// // const char *TV_MovieSongs[7]  = {SantaClauseIsComingTonight, TeenageDirtBag, WinneThePooh, LetItSnow};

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

// void setup()
// {
// 	//Initalisierung der MagentaCore HW Komponenten
//     magentaobj.init();
// }

// void christmasSongs()
// {
//     magentaobj.setSegmentAnzeige('X','M','A','S');
    
//     if(magentaobj.button_Up != button_lastUp && magentaobj.button_Up == 1)
//     {
//         int song = random(0, 5);
//         magentaobj.playRTTTL(ChristmasSongs[song]);
//     }
//     else if(magentaobj.button_Down != button_lastDown && magentaobj.button_Down == 1)
//     {
//         magentaobj.stopPlaying();
//     }
//     button_lastUp = magentaobj.button_Up;
//     button_lastDown = magentaobj.button_Down;
// }

// void loop()
// {
//     magentaobj.read_io();
    
//     if(magentaobj.button_1 != button_last1 && magentaobj.button_1 == 1)
//     {
//         christmasSongs();
//     }

//     delay(100);
// }
