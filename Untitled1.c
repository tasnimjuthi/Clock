#include <stdio.h>
#include <windows.h>

int main() {
    SYSTEMTIME st;
    int timeDifferences[] = {-10, 5, 4, 2, -10}; // USA, UK, Australia, Dubai, Canada
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    while (1) {
        // Get current local time
        GetLocalTime(&st);
        int h = st.wHour;
        int m = st.wMinute;
        int s = st.wSecond;

        system("cls");

        // Local time
        SetConsoleTextAttribute(hConsole, 7);
        printf("Local Time: %02d:%02d:%02d\n", h, m, s);

        printf("\n-------------------------- 5 Country Time table --------------------------\n\n");

        // Display times for 5 countries
        for (int i = 0; i < 5; i++) {
            int adjustedHour = h + timeDifferences[i];
            if (adjustedHour < 0) adjustedHour += 24;
            if (adjustedHour >= 24) adjustedHour -= 24;

            SetConsoleTextAttribute(hConsole, i == 0 ? 12 : i == 1 ? 10 : i == 2 ? 14 : i == 3 ? 9 : 13);

            printf("%s Time: %02d:%02d:%02d\n",
                   i == 0 ? "USA" :
                   i == 1 ? "UK" :
                   i == 2 ? "Australia" :
                   i == 3 ? "Dubai" : "Canada",
                   adjustedHour, m, s);
        }

        SetConsoleTextAttribute(hConsole, 7); // Reset color
        Sleep(1000); // Wait 1 second
    }

    return 0;
}
