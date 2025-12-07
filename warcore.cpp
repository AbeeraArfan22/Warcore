#include<iostream>
#include<windows.h>
using namespace std;
void gotoxy(int x, int y);
void printPlayer();
void printMaze();
void printEnemy();
void eraseEnemy();
void erasePlayer();
void moveEnemy();
void movePlayerUp();
void printScore();
void movePlayerDown();
char getCharAtxy(short int x, short int y);
int ex1=110, ey1=10, dir1=1;
int ex2=110, ey2=3, dir2=1;
int ex3=48, ey3=14, dir3=1;
int ex, ey;
int px= 1, py=10;
int score=0;

main(){
system("cls");
printScore();
printMaze();
printPlayer();
while(true){
    if (GetAsyncKeyState(VK_UP))
              {movePlayerUp();}
    if (GetAsyncKeyState(VK_DOWN))
              {movePlayerDown();}
    moveEnemy();
    Sleep(200);
}
}

void printScore() {
    gotoxy(0, 0);
    cout << "Score: " << score << "   ";
}

void gotoxy(int x, int y){
COORD coordinates;
coordinates.X = x;
coordinates.Y = y;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}

void printMaze(){
    cout<< endl;
 cout<<"__________________________________________________________________________________________________________________________________________________"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|                                                                                                                                                |"<< endl;
 cout<<"|________________________________________________________________________________________________________________________________________________|"<< endl;

}

void printPlayer(){
 gotoxy(px,py);
 cout<<"              ______               "<< endl;
 gotoxy(px,py+1);
 cout<<"              |    |-------|      "<< endl;
 gotoxy(px,py+2);
 cout<<"         _____|____|-------|      "<< endl;
 gotoxy(px,py+3);
 cout<<"    _____| ___  ___  ___ |_____    "<< endl;
 gotoxy(px,py+4);
 cout<<"    |      |_|  |_|  |_|      |    "<< endl;
 gotoxy(px,py+5);
 cout<<"    |_________________________|    "<< endl;
 gotoxy(px,py+6);
 cout<<"    (____) (____) (____) (____)    "<< endl;

}
void erasePlayer(){
 gotoxy(px,py);
 cout<<"                                  "<< endl;
 gotoxy(px,py+1);
 cout<<"                                  "<< endl;
 gotoxy(px,py+2);
 cout<<"                                  "<< endl;
 gotoxy(px,py+3);
 cout<<"                                   "<< endl;
 gotoxy(px,py+4);
 cout<<"                                   "<< endl;
 gotoxy(px,py+5);
 cout<<"                                   "<< endl;
 gotoxy(px,py+6);
 cout<<"                                   "<< endl;

}

void printEnemy(){
 gotoxy(ex,ey);
 cout<<"       ______          "<< endl;
 gotoxy(ex,ey+1);
 cout<<"|-------|    |          "<< endl;
 gotoxy(ex,ey+2);
 cout<<"_________________________"<< endl;
 gotoxy(ex,ey+3);
 cout<<"|________ENEMY TANK_______|"<< endl;
 gotoxy(ex,ey+4);
 cout<<"|_________________________|"<< endl;
 gotoxy(ex,ey+5);
 cout<<"(____) (____) (____) (____)"<< endl;

 

}
void eraseEnemy(){
 gotoxy(ex,ey);
 cout<<"                       "<< endl;
 gotoxy(ex,ey+1);
 cout<<"                        "<< endl;
 gotoxy(ex,ey+2);
 cout<<"                         "<< endl;
 gotoxy(ex,ey+3);
 cout<<"                           "<< endl;
 gotoxy(ex,ey+4);
 cout<<"                           "<< endl;
 gotoxy(ex,ey+5);
 cout<<"                           "<<endl;
}

void moveEnemy(){
    ex = ex1; ey = ey1; eraseEnemy();  
    ex = ex2; ey = ey2; eraseEnemy();  
    ex = ex3; ey = ey3; eraseEnemy();  
    ey1 = ey1 + dir1; if (ey1 >= 14) dir1 = -1; if (ey1 <= 10) dir1 = 1; 
    ex2 = ex2 + dir2; if (ex2 >= 110) dir2 = -1; if (ex2 <= 90) dir2 = 1;
    ex3 = ex3 + dir3;   
    ey3 = ey3 - dir3;   
    if (ey3 <= 2 || ey3 >= 14){ dir3 = -dir3; }
    ex = ex1; ey = ey1; printEnemy();  
    ex = ex2; ey = ey2; printEnemy();  
    ex = ex3; ey = ey3; printEnemy();  
}

void movePlayerUp() {
    if (getCharAtxy(px, py -1) == ' '){
    erasePlayer();
    py = py -1;
    printPlayer();} 
    }

void movePlayerDown() {
    if (getCharAtxy(px, py + 7) == ' '){
    erasePlayer();
    py = py +1;
    printPlayer();} }

char getCharAtxy(short int x, short int y)
{
CHAR_INFO ci;
COORD xy = {0, 0};
SMALL_RECT rect = {x, y, x, y};
COORD coordBufSize;
coordBufSize.X = 1;
coordBufSize.Y = 1;
return ReadConsoleOutput(GetStdHandle(STD_OUTPUT_HANDLE), &ci, coordBufSize, xy, &rect) ? ci.Char.AsciiChar
: ' ';
}

        
