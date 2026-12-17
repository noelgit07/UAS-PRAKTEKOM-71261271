#include <stdio.h>

int hitungTagihan(int kwh) {
    if (kwh < 100) {
        return kwh * 1350;
    } else {
        return kwh * 1500;
    }
}

int main() {
    int n, i, kwh, tagihan, totalTagihan = 0;

    printf("========================================\n");
    printf("Nama  : Imanuel Altrayanza Pattinasarany\n");
    printf("NIM   : 71261271\n");
    printf("Kasus : Rekap Tagihan Listrik Pelanggan\n");
    printf("========================================\n\n");

    printf("Masukkan jumlah pelanggan: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nMasukkan pemakaian listrik pelanggan ke-%d (kWh): ", i);
        scanf("%d", &kwh);

        tagihan = hitungTagihan(kwh);
        totalTagihan += tagihan;

        printf("Tagihan pelanggan ke-%d: Rp%d\n", i, tagihan);
    }

    printf("\n========================================\n");
    printf("Total Seluruh Tagihan Listrik: Rp%d\n", totalTagihan);

    return 0;
}

