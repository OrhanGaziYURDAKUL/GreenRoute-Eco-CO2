# GreenRoute-Eco-CO2

KodRota Hackathonu kapsamında C programlama dili ile geliştirilen karbon ayak izi hesaplama ve sürdürülebilir rota optimizasyon prototipi.

## Proje Özeti

Bu uygulama, günlük ulaşımda tercih edilen araç türlerinin çevreye bıraktığı karbon dioksit (CO2) miktarını hesaplar. Standart bir binek aracın emisyon değerini referans alarak, çevreci ulaşım tercihleriyle doğaya salınması engellenen karbon miktarını analiz eder.

## Hesaplama Mantığı

Algoritma, kilometre başına **140 gram CO2** salınımını standart içten yanmalı bireysel araç (referans değer) olarak kabul eder.

### Ulaşım Katsayıları
* **Bireysel Araç (Dizel/Benzin):** 140 gr CO2 / km (Referans)
* **Toplu Taşıma (Otobüs/Minibüs):** 45 gr CO2 / km (Kişi başı ortalama)
* **Elektrikli Araç:** 30 gr CO2 / km (Elektrik üretim payı)
* **Bisiklet / Yürüyüş:** 0 gr CO2 / km

### Temel Formüller
* **Toplam Salınım (kg):** (Mesafe x Araç Katsayısı) / 1000
* **Engellenen Emisyon (kg):** ((Mesafe x 140.0) / 1000) - Toplam Salınım


## Teknik Yapı

* **Dil:** C
* **Kullanılan Yapılar:** `switch-case` karar mekanizması, `if-else` sınır kontrolleri ve tip dönüşümleri.

