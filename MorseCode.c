#include <stdio.h>
#include <string.h>
#include <Windows.h>

#define MORSE_FREQUENCY 1000

// Macros
#define PlayMorse(longBeep) Beep(MORSE_FREQUENCY, longBeep ? 250 : 100)

// Functions
void Init();

void MorseCode(const char* message);
void PlayToMorseCodeChar(char ch);

int main(void)
{
	Init();
	
	MorseCode("CQD CQD SOS SOS CQD CQD DE MGY POSITION 41.46N 50.14W");
	
	return 0;
}

void Init()
{
	// Setup console
	system("title Morse Code");
	system("mode con cols=20 lines=10");
	
	// Hide console cursor
	CONSOLE_CURSOR_INFO consoleCursorInfo;
	
	consoleCursorInfo.bVisible = 0;
	consoleCursorInfo.dwSize = 1;
	
	SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &consoleCursorInfo);
}

void MorseCode(const char* message)
{
	int i;
	
	for (i = 0; i < strlen(message); i++)
	{
		PlayToMorseCodeChar(message[i]);
		Sleep(500);
	}
}

void PlayToMorseCodeChar(char ch)
{
	switch (ch)
	{
		case ' ':
			Sleep(500);
			
			break;
		case '0':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case '1':
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case '2':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case '3':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case '4':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case '5':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case '6':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case '7':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case '8':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case '9':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'A':
		case 'a':
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case 'B':
		case 'b':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case 'C':
		case 'c':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'D':
		case 'd':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case 'E':
		case 'e':
			PlayMorse(0);
			
			break;
		case 'F':
		case 'f':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'G':
		case 'g':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'H':
		case 'h':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case 'I':
		case 'i':
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case 'J':
		case 'j':
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case 'K':
		case 'k':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case 'L':
		case 'l':
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case 'M':
		case 'm':
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case 'N':
		case 'n':
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'O':
		case 'o':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case 'P':
		case 'p':
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'Q':
		case 'q':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case 'R':
		case 'r':
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(0);
			
			break;
		case 'S':
		case 's':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
		case 'T':
		case 't':
			PlayMorse(1);
			
			break;
		case 'U':
		case 'u':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case 'V':
		case 'v':
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case 'W':
		case 'w':
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case 'X':
		case 'x':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			PlayMorse(1);
			
			break;
		case 'Y':
		case 'y':
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(1);
			PlayMorse(1);
			
			break;
		case 'Z':
		case 'z':
			PlayMorse(1);
			PlayMorse(1);
			PlayMorse(0);
			PlayMorse(0);
			
			break;
	}
}
