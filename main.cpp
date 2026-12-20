g
#include <GL/glut.h>
#include <cstdio>
using namespace std;

const int ROWS = 24;
const int COLS = 24;

int artwork[ROWS][COLS] = {
{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,0,5,5,0,0,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,5,5,5,5,0,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,2,2,2,2,2,2,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,2,2,2,2,2,2,2,2,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,2,2,2,2,2,2,2,2,2,2,0,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,2,2,2,2,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,4,2,2,2,2,2,2,2,2,4,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,8,8,8,8,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,8,8,8,8,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,8,8,8,8,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,1,1,2,2,1,1,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,2,2,2,2,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,2,2,2,2,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,3,3,3,2,2,2,2,2,2,2,2,2,2,3,3,3,0,0,0,0},
{0,0,0,3,3,3,3,2,2,2,2,2,2,2,2,2,2,3,3,3,3,0,0,0},
{0,0,0,0,3,3,3,2,2,2,2,2,2,2,2,2,2,3,3,3,0,0,0,0},
{0,0,0,0,0,0,3,2,2,2,2,2,2,2,2,2,2,3,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,7,7,7,7,7,7,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,5,5,5,5,0,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,6,6,6,6,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,6,6,6,6,6,6,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,6,6,6,6,6,6,6,6,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,5,5,6,6,6,6,5,5,0,0,0,0,0,0,0,0}
};
void setPixelColor(int color)
{
    switch(color)
    {
        case 0: glColor3f(0.04,0.06,0.10); break;
        case 1: glColor3f(0.90,0.92,0.95); break;
        case 2: glColor3f(0.85,0.20,0.25); break;
        case 3: glColor3f(0.35,0.45,0.60); break;
        case 4: glColor3f(0.10,0.75,0.90); break;
        case 5: glColor3f(1.00,0.70,0.10); break;
        case 6: glColor3f(0.20,0.85,0.45); break;
        case 7: glColor3f(0.10,0.10,0.10); break;
        case 8: glColor3f(0.95,0.40,0.70); break;
    }
}

void drawRectangle(float x1, float y1, float x2, float y2)
{
    glBegin(GL_QUADS);
        glVertex2f(x1,y1);
        glVertex2f(x2,y1);
        glVertex2f(x2,y2);
        glVertex2f(x1,y2);
    glEnd();
}

void drawArtwork()
{
    float startX = 70;
    float startY = 160;
    float cell = 18;

    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            setPixelColor(artwork[i][j]);

            float x = startX + j * cell;
            float y = startY + i * cell;

            drawRectangle(x,y,x+cell-1,y+cell-1);
        }
    }
}

void drawText(float x, float y, const char* text)
{
    glColor3f(0.95, 0.95, 0.95);
    glRasterPos2f(x, y);

    for(int i = 0; text[i] != '\0'; i++)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Outer frame
    glColor3f(0.3, 0.5, 0.7);
    drawRectangle(15, 15, 885, 785);

    // Header
    glColor3f(0.1, 0.2, 0.3);
    drawRectangle(30, 30, 870, 110);
    drawText(55, 75, "RETRO SPACE ROCKET PIXEL ART GALLERY");

    // Rocket canvas
    glColor3f(0.2, 0.3, 0.4);
    drawRectangle(40, 130, 510, 610);

    drawArtwork();

    // Colour legend
    drawText(550, 150, "COLOUR LEGEND");
    drawText(550, 180, "0 - Background");
    drawText(550, 210, "1 - White");
    drawText(550, 240, "2 - Red");
    drawText(550, 270, "3 - Blue");
    drawText(550, 300, "4 - Cyan");
    drawText(550, 330, "5 - Yellow");
    drawText(550, 360, "6 - Green");
    drawText(550, 390, "7 - Black");
    drawText(550, 420, "8 - Pink");

    // Dynamic pixel counting
    int pixelCount[9] = {0};

    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            pixelCount[artwork[i][j]]++;
        }
    }

    int totalCells = ROWS * COLS;
    int artworkPixels = totalCells - pixelCount[0];
    int coloursUsed = 0;

    for(int c = 0; c < 9; c++)
    {
        if(pixelCount[c] > 0)
        {
            coloursUsed++;
        }
    }

    char statsLine[100];

    // Statistics
    drawText(550, 470, "STATISTICS");

    sprintf(statsLine, "Total Cells: %d", totalCells);
    drawText(550, 500, statsLine);

    sprintf(statsLine, "Artwork Pixels: %d", artworkPixels);
    drawText(550, 530, statsLine);

    sprintf(statsLine, "Colours Used: %d", coloursUsed);
    drawText(550, 560, statsLine);

    // Individual colour counts
    drawText(550, 590, "PIXEL COUNTS");

    for(int c = 0; c < 9; c++)
    {
        char colourLine[100];
        sprintf(colourLine, "Colour %d: %d", c, pixelCount[c]);
        drawText(550, 620 + c * 15, colourLine);
    }

    // Footer
    drawText(40, 765, "Hamna Fayyaz | 260201052 | CS-07-B");

    glutSwapBuffers();
}
void init()
{
    glClearColor(0.04, 0.06, 0.10, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0,900,800,0);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}
int main(int argc, char** argv)
{
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(900,800);
    glutInitWindowPosition(100,100);

    glutCreateWindow("Retro Robot Pixel Art Gallery");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}

