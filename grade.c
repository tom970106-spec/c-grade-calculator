#include <stdio.h>

int main(void) {
    int score;

    printf("請輸入分數: ");
    scanf("%d", &score);

    if (score < 0 || score > 100) {
        printf("分數超出範圍\n");
    } else {
        switch (score / 10) {
            case 10:
            case 9:
                printf("等第: A\n");
                break;
            case 8:
                printf("等第: B\n");
                break;
            case 7:
                printf("等第: C\n");
                break;
            case 6:
                printf("等第: D\n");
                break;
            default:
                printf("等第: F\n");
                break;
        }
    }

    return 0;
}
