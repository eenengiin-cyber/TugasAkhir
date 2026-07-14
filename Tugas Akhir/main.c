#include <stdio.h>
#include <stdlib.h>

int main() {
    int jumlah, i;
    char nama[100][50];
    int nilai[100];
    int total = 0;
    float rata;

    printf("Masukkan jumlah siswa: ");
    scanf("%d", &jumlah);

    for(i = 0; i < jumlah; i++) {
        printf("\nSiswa ke-%d\n", i + 1);

        printf("Nama : ");
        scanf(" %[^\n]", nama[i]);

        printf("Nilai: ");
        scanf("%d", &nilai[i]);

        total += nilai[i];
    }

    rata = (float) total / jumlah;

    printf("\n===== HASIL =====\n");

    for(i = 0; i < jumlah; i++) {
        printf("%s - %d - ", nama[i], nilai[i]);

        if(nilai[i] >= 75)
            printf("Lulus\n");
        else
            printf("Tidak Lulus\n");
    }

    printf("\nTotal Nilai : %d\n", total);
    printf("Rata-rata Kelas : %.2f\n", rata);

    return 0;
}
