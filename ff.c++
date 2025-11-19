#include <stdio.h>

int main() {
    char name[8][30];
    int bill[8][5];
    int total[8];
    float average[8];
    int maxTotal = -999999, minTotal = 999999;
    char maxName[30], minName[30];

    for (int i = 0; i < 8; i++) {

        printf("\nEnter name of customer %d: ", i + 1);
        scanf("%s", name[i]);

        total[i] = 0;

        printf("Enter electricity bill for 5 months:\n");

        for (int j = 0; j < 5; j++) {
            scanf("%d", &bill[i][j]);

            if (bill[i][j] < 0) {
                printf("Invalid bill! Enter again.\n");
                j--;
                continue;
            }

            total[i] += bill[i][j];
        }

        average[i] = total[i] / 5.0;

        // find max
        if (total[i] > maxTotal) {
            maxTotal = total[i];
            strcpy(maxName, name[i]);
        }

        // find min
        if (total[i] < minTotal) {
            minTotal = total[i];
            strcpy(minName, name[i]);
        }
    }

 
    printf("Customer with Highest Total Bill: %s = %d\n", maxName, maxTotal);
    printf("Customer with Lowest Total Bill : %s = %d\n", minName, minTotal);

    return 0;
}
