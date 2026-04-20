#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;

void print_seat(int *seat, int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%02d ", seat[i * col + j]);
        }
        printf("\n");
    }
}

int main() {
    int row = 10, col = 10;

    int *seat = new int[row * col];
    memset(seat, 0, row * col * sizeof(int));

    seat[0 * col + 0] = 11;
    seat[0 * col + 3] = 24;
    seat[1 * col + 1] = 35;
    seat[2 * col + 5] = 47;
    seat[3 * col + 3] = 58;
    seat[4 * col + 9] = 69;
    seat[5 * col + 0] = 70;
    seat[5 * col + 5] = 81;
    seat[5 * col + 9] = 92;
    seat[6 * col + 4] = 13;
    seat[7 * col + 7] = 26;
    seat[8 * col + 2] = 39;
    seat[9 * col + 9] = 44;

    printf("Original seat Map\n");
    print_seat(seat, row, col);
    printf("\n");

    int *backup = new int[row * col];
    memcpy(backup, seat, row * col * sizeof(int));

    printf("Backup seat Map\n");
    print_seat(backup, row, col);
    printf("\n");

    for (int j = 0; j < col; j++) {
        seat[5 * col + j] = 0;
    }

    printf("Original seat map after clear row 5\n");
    print_seat(seat, row, col);
    printf("\n");

    printf("Backup seat map after original was modified\n");
    print_seat(backup, row, col);
    printf("\n");

    int maxRow = 0, maxCount = 0;

    for (int i = 0; i < row; i++) {
        int count = 0;
        for (int j = 0; j < col; j++) {
            if (backup[i * col + j] != 0) count++;
        }

        if (count > maxCount) {
            maxCount = count;
            maxRow = i;
        }
    }

    printf("Row with the most assigned seats\n");
    printf("Row: %d\n", maxRow);
    printf("Count: %d\n", maxCount);

    // free memory
    delete[] seat;
    delete[] backup;

    return 0;
}
