#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

typedef struct {
    int active;
    char gun[17];        // +1 for '\0'
    char projectile[9];  // +1 for '\0'
    char* point;
} Gun;

void gunBuilder(Gun* g) {

    char model[] = "[]++++||=======>";

    for (int i = 0; i < 16; i++)
        g->gun[i] = model[i];

    g->gun[16] = '\0';

    for (int i = 0; i < 8; i++)
        g->projectile[i] = ' ';

    g->projectile[8] = '\0';

    g->active = 1;
    g->point = "X";
}

void drawProjectile(Gun* g) {
    if (!g->active) return;

    for (int pos = 0; pos < 8; pos++) {

        // Clear projectile buffer
        for (int i = 0; i < 8; i++)
            g->projectile[i] = ' ';

        // Set projectile position
        g->projectile[pos] = '-';

        printf("\r%s%s%s", g->gun, g->projectile, g->point);
        fflush(stdout); //force to print immediately the printf buffer

        #ifdef _WIN32
        Sleep(150);
        #else
        usleep(150000);
        #endif
    }

    // Clear projectile buffer
    for (int i = 0; i < 8; i++)
        g->projectile[i] = ' ';

    g->point = "HEADSHOT BABY";

    printf("\r%s%s%s", g->gun, g->projectile, g->point);
    fflush(stdout); //force to print immediately the printf buffer
}

int main(void) {
    Gun m;
    gunBuilder(&m);

    printf("%s", m.gun);
    drawProjectile(&m);

    printf("\n");
    return 0;
}
#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

typedef struct {
    int active;
    char gun[17];        // +1 for '\0'
    char projectile[9];  // +1 for '\0'
    char* point;
} Gun;

void gunBuilder(Gun* g) {

    char model[] = "[]++++||=======>";

    for (int i = 0; i < 16; i++)
        g->gun[i] = model[i];

    g->gun[16] = '\0';

    for (int i = 0; i < 8; i++)
        g->projectile[i] = ' ';

    g->projectile[8] = '\0';

    g->active = 1;
    g->point = "X";
}

void drawProjectile(Gun* g) {
    if (!g->active) return;

    for (int pos = 0; pos < 8; pos++) {

        // Clear projectile buffer
        for (int i = 0; i < 8; i++)
            g->projectile[i] = ' ';

        // Set projectile position
        g->projectile[pos] = '-';

        printf("\r%s%s%s", g->gun, g->projectile, g->point);
        fflush(stdout); //force to print immediately the printf buffer

        #ifdef _WIN32
        Sleep(150);
        #else
        usleep(150000);
        #endif
    }

    // Clear projectile buffer
    for (int i = 0; i < 8; i++)
        g->projectile[i] = ' ';

    g->point = "HEADSHOT BABY";

    printf("\r%s%s%s", g->gun, g->projectile, g->point);
    fflush(stdout); //force to print immediately the printf buffer
}

int main(void) {
    Gun m;
    gunBuilder(&m);

    printf("%s", m.gun);
    drawProjectile(&m);

    printf("\n");
    return 0;
}