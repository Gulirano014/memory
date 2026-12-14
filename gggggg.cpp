#include <graphics.h>
#include <conio.h>
int main(){
   initwindow(800, 700);
   setbkcolor(WHITE);
    cleardevice();
    setcolor(BLACK);
    rectangle(80,50,260,505);
    setfillstyle(SOLID_FILL, BLACK);
    floodfill(250,200,BLACK);
    
    rectangle(150,500,200,600);
    setfillstyle(SOLID_FILL, BLACK);
    floodfill(160,530,BLACK);
    
   
    setcolor(RED);
    setfillstyle(SOLID_FILL,RED);
    circle(170,130,75);
    floodfill(180,140,RED);
    
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL,YELLOW);
    circle(170,280,75);
    floodfill(180,280,YELLOW);
    
    setcolor(GREEN);
    setfillstyle(SOLID_FILL,GREEN);
    circle(170,430,75);
    floodfill(180,450,GREEN);
    
    
    getch();
    closegraph();
    return 0;
}
