#include <stdio.h>

int main() {
    // Khai báo và kh?i t?o hai bi?n chi?u dài và chi?u r?ng
    int chieuDai = 10;   // chi?u dài h?nh ch? nh?t
    int chieuRong = 5;   // chi?u r?ng h?nh ch? nh?t

    // Khai báo các bi?n ð? lýu chu vi và di?n tích
    int chuVi;
    int dienTich;

    // Tính chu vi và di?n tích
    chuVi = 2 * (chieuDai + chieuRong);
    dienTich = chieuDai * chieuRong;

    // Xu?t k?t qu? ra màn h?nh
    printf("Chieu dai: %d\n", chieuDai);
    printf("Chieu rong: %d\n", chieuRong);
    printf("Chu vi hinh chu nhat: %d\n", chuVi);
    printf("Dien tich hinh chu nhat: %d\n", dienTich);

    return 0;
}

