#include <stdio.h>
#include <stdlib.h>

int main()
{
    int menu, subMenu, jumlah;
    int total = 0;
    int diskon = 0;
    char ulang;

    // ===== ARRAY KHUSUS MAKANAN =====
    char namaMenu[4][20] = {
        "Burger Deluxe",
        "Fried Chicken",
        "Paket Hemat",
        "Cheese Burger"
    };

    int hargaMenu[4] = {25000, 30000, 40000, 35000};

    printf("=========================================\n");
     printf("  SELAMAT DATANG DI RESTORAN NABILA\n");
    printf("      PEMESANAN FAST FOOD\n");
    printf("=========================================\n");

    do {
        printf("\nDAFTAR MENU\n");
        printf("1. %s - Rp %d\n", namaMenu[0], hargaMenu[0]);
        printf("2. %s - Rp %d\n", namaMenu[1], hargaMenu[1]);
        printf("3. %s - Rp %d\n", namaMenu[2], hargaMenu[2]);
        printf("   (Isi: Burger + Fried Chicken + Soft Drink)\n");
        printf("4. Minuman\n");
        printf("5. %s - Rp %d\n", namaMenu[3], hargaMenu[3]);

        printf("Pilih menu [1-5] : ");
        scanf("%d", &menu);

        switch (menu) {

            case 1:
                printf("Jumlah pesanan   : ");
                scanf("%d", &jumlah);
                total += hargaMenu[0] * jumlah;
                printf("%s ditambahkan\n", namaMenu[0]);
                break;

            case 2:
                printf("Jumlah pesanan   : ");
                scanf("%d", &jumlah);
                total += hargaMenu[1] * jumlah;
                printf("%s ditambahkan\n", namaMenu[1]);
                break;

            case 3:
                printf("Jumlah pesanan   : ");
                scanf("%d", &jumlah);
                total += hargaMenu[2] * jumlah;
                printf("%s ditambahkan\n", namaMenu[2]);
                printf("(Isi: Burger + Fried Chicken + Soft Drink)\n");
                break;

            // ========= PERCABANGAN MINUMAN =========
            case 4:
                printf("\n--- MENU MINUMAN ---\n");
                printf("1. Coffee\n");
                printf("2. Non Coffee\n");
                printf("Pilih jenis [1-2]: ");
                scanf("%d", &subMenu);

                if (subMenu == 1) {
                    // ===== COFFEE =====
                    printf("\n--- COFFEE ---\n");
                    printf("1. Espresso   - Rp 15000\n");
                    printf("2. Cappuccino - Rp 20000\n");
                    printf("Pilih menu    : ");
                    scanf("%d", &menu);

                    printf("Jumlah pesanan: ");
                    scanf("%d", &jumlah);

                    if (menu == 1) {
                        total += 15000 * jumlah;
                        printf("Espresso ditambahkan\n");
                    } else if (menu == 2) {
                        total += 20000 * jumlah;
                        printf("Cappuccino ditambahkan\n");
                    } else {
                        printf("Menu coffee tidak tersedia\n");
                    }

                } else if (subMenu == 2) {
                    // ===== NON COFFEE =====
                    printf("\n--- NON COFFEE ---\n");
                    printf("1. Ice Tea    - Rp 5000\n");
                    printf("2. Soft Drink - Rp 10000\n");
                    printf("Pilih menu    : ");
                    scanf("%d", &menu);

                    printf("Jumlah pesanan: ");
                    scanf("%d", &jumlah);

                    if (menu == 1) {
                        total += 5000 * jumlah;
                        printf("Ice Tea ditambahkan\n");
                    } else if (menu == 2) {
                        total += 10000 * jumlah;
                        printf("Soft Drink ditambahkan\n");
                    } else {
                        printf("Menu non coffee tidak tersedia\n");
                    }

                } else {
                    printf("Jenis minuman tidak tersedia\n");
                }
                break;

            case 5:
                printf("Jumlah pesanan   : ");
                scanf("%d", &jumlah);
                total += hargaMenu[3] * jumlah;
                printf("%s ditambahkan\n", namaMenu[3]);
                break;

            default:
                printf("Menu tidak tersedia\n");
        }

        printf("Tambah pesanan lagi? (y/n): ");
        scanf(" %c", &ulang);

    } while (ulang == 'y' || ulang == 'Y');

    printf("\n=========================================\n");
    printf("STRUK PEMBAYARAN\n");
    printf("=========================================\n");
    printf("Total Belanja : Rp %d\n", total);

    if (total >= 100000)
        diskon = 10000;
    else if (total >= 50000)
        diskon = 5000;
    else
        diskon = 0;

    printf("Diskon         : Rp %d\n", diskon);
    printf("Total Bayar    : Rp %d\n", total - diskon);
    printf("=========================================\n");
    printf("Terimakasih Selamat Menikmati\n");
     printf("Have a nice day\n");


    return 0;
}
