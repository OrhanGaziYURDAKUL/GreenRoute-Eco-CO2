#include <stdio.h>

int main() {
    float mesafe, co2_miktari = 0, tasarruf_co2 = 0;
    int secim;
    
    // Referans deger: Bireysel aracin km basina salinimi (gram)
    float referans_emisyon = 140.0; 
    printf("Gideceginiz mesafeyi giriniz (km): ");
    scanf("%f", &mesafe);

    if (mesafe <= 0) {
        printf("Mesafe 0 veya negatif olamaz!\n");
        return 1;
    }

    printf("\nUlasim Araci Seciniz:\n");
    printf("1 - Bireysel Arac (Dizel/Benzin)\n");
    printf("2 - Toplu Tasima (Otobus/Minibus)\n");
    printf("3 - Elektrikli Arac\n");
    printf("4 - Bisiklet / Yuruyus\n");
    printf("Seciminiz: ");
    scanf("%d", &secim);

    switch (secim) {
        case 1:
            co2_miktari = (mesafe * 140.0) / 1000.0; // kg a ceviriyoruz
            
            break;
        case 2:
            co2_miktari = (mesafe * 45.0) / 1000.0;
            tasarruf_co2 = ((mesafe * referans_emisyon) / 1000.0) - co2_miktari;
            
			break;
        case 3:
            co2_miktari = (mesafe * 30.0) / 1000.0;
            tasarruf_co2 = ((mesafe * referans_emisyon) / 1000.0) - co2_miktari;
            
            break;
        case 4:
            co2_miktari = 0.0;
            tasarruf_co2 = (mesafe * referans_emisyon) / 1000.0;

            break;
        default:
            printf("Gecersiz ulasim secimi!\n");
            return 1;
    }

    printf("\n--- YOL ANALIZ RAPORU ---\n");
    printf("Toplam Mesafe      : %.2f km\n", mesafe);
    printf("Tahmini CO2 Salinimi: %.2f kg\n", co2_miktari);
    printf("Engellenen Emisyon : %.2f kg\n", tasarruf_co2);
   

    return 0;
}