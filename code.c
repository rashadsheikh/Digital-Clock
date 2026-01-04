#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main() {
    while (1) {
        // Get current time
        time_t now;
        time(&now);

        // Convert to local time structure
        struct tm *local = localtime(&now);

        // Clear screen (Windows)
        system("cls");

        // Display Date
        printf("=====================================\n");
        printf("          DIGITAL CLOCK\n");
        printf("=====================================\n\n");

        printf(" Date : %02d-%02d-%04d\n",
               local->tm_mday,
               local->tm_mon + 1,
               local->tm_year + 1900);

        // Display Time
        printf(" Time : %02d:%02d:%02d\n",
               local->tm_hour,
               local->tm_min,
               local->tm_sec);

        printf("\n=====================================\n");

        // Delay 1 second
        sleep(1000);  //for windows 
    }

    return 0;
}
