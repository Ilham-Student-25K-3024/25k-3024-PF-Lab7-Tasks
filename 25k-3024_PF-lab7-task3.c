#include <stdio.h>

int main() {
    float pass[10], fail[10];
    float mark, passSum = 0, failSum = 0;
    int pCount = 0, fCount = 0,i;

    printf("Enter quiz marks (-1 to stop):\n");
    for (i = 0; i < 10; i++) {
        scanf("%f", &mark);
        if (mark == -1)
            break;

        if (mark >= 5 && mark <= 10) {
            pass[pCount++] = mark;
            passSum += mark;
        } else if (mark >= 0 && mark < 5) {
            fail[fCount++] = mark;
            failSum += mark;
        }
    }

    printf("\nPass Students Marks:\n");
    for (i = 0; i < pCount; i++)
        printf("%.1f ", pass[i]);
    if (pCount > 0)
        printf("\nAverage: %.2f\n", passSum / pCount);

    printf("\nFail Students Marks:\n");
    for (i = 0; i < fCount; i++)
        printf("%.1f ", fail[i]);
    if (fCount > 0)
        printf("\nAverage: %.2f\n", failSum / fCount);

    return 0;
}

