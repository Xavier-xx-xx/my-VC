#include <stdio.h>
#include <stdbool.h>
int main() {
    int today = 6;
    switch (today) {
    case 1:
        printf("今天是星期一");
        break;
    case 2:
        printf("今天是星期二");
        break;
    case 3:
        printf("今天是星期三");
        break;
    case 4:
        printf("今天是星期四");
        break;
    case 5:
        printf("今天是星期五");
        break;
    default:
        printf("今天是休息日");
    }
    return 0;
}