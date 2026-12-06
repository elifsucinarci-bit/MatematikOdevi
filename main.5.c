#include <stdio.h>
#include <math.h>

/* 1. Sorunun çozumu */
/* cbrt kupkokunu, sqrt karekokunu hesaplamak icin kullanilir.*/
void soru1()
{
    printf("SORU 1\n");
    printf("f(x) = x^(2/3) - 1/sqrt(x) fonksiyonunun turevi nedir?\n\n");

    printf("Adim 1: Fonksiyonu kuvvet seklinde yazalim.\n");
    printf("        cbrt(x^2) = x^(2/3)  ve  1/sqrt(x) = x^(-1/2)\n");
    printf("        f(x) = x^(2/3) - x^(-1/2)\n");
    printf("Adim 2: Birinci terim: (x^(2/3))' = (2/3) * x^(2/3 - 1) = (2/3) * x^(-1/3)\n");
    printf("Adim 3: Ikinci terim: (x^(-1/2))' = (-1/2) * x^(-1/2 - 1) = (-1/2) * x^(-3/2)\n");
    printf("Adim 4: Islemi tamamlayalým:\n");
    printf("        f'(x) = (2/3) * x^(-1/3) - (-1/2) * x^(-3/2)\n");
    printf("Cevap: f'(x) = (2/3)x^(-1/3) + (1/2)x^(-3/2)\n");
}

/*2. Sorunun çozumu*/
void soru2()
{
    double t, dxdt, dydt, sonuc;

    printf("SORU 2\n");
    printf("x(t) = t^2 + 1 ve y(t) = t^3 - t egrisinin t=2 noktasindaki dy/dx kactir?\n\n");

    printf("Adim 1: Parametrik turev formulu: dy/dx = (dy/dt) / (dx/dt)\n");
    printf("Adim 2: dx/dt = 2t\n");
    printf("Adim 3: dy/dt = 3t^2 - 1\n");
    printf("Adim 4: dy/dx = (3t^2 - 1) / (2t)\n");

    t = 2;
    dxdt = 2 * t;
    dydt = 3 * t * t - 1;
    sonuc = dydt / dxdt;

    printf("Adim 5: t = 2 yazalim:\n");
    printf("    dx/dt = 2*2 = %.0f\n", dxdt);
    printf("    dy/dt = 3*2^2 - 1 = %.0f\n", dydt);
    printf("    dy/dx = %.0f / %.0f\n", dydt, dxdt);
    printf("Cevap: dy/dx = 11/4\n", sonuc);
}

/* 3. Sorunun çozumu */
void soru3()
{
    printf("SORU 3\n");
    printf("f(x) = x^cos(x) fonksiyonunun turevi f'(x) nedir?\n\n");

    printf("Adim 1: Ust de x var bu yuzden logaritmik turev kullanilir.\n");
    printf("        y = x^cos(x)\n");
    printf("Adim 2: Iki tarafin dogal logaritmasi (ln) alinir:\n");
    printf("        ln(y) = cos(x) * ln(x)\n");
    printf("Adim 3: Iki tarafin x'e gore turevi alinir.\n");
    printf("        Sol taraf: y'/y\n");
    printf("        Sag tarafa turevde carpim kurali uygulanir: (cos(x))' * ln(x) + cos(x) * (ln(x))'\n");
    printf("                                 = -sin(x)*ln(x) + cos(x)/x\n");
    printf("Adim 4: y'/y = -sin(x)*ln(x) + cos(x)/x\n");
    printf("Adim 5: Her iki taraf y ile carpilir:\n");
    printf("        y' = y * (cos(x)/x - sin(x)*ln(x))\n");
    printf("Adim 6: y yerine x^cos(x) yazilir.\n");
    printf("Cevap: f'(x) = x^cos(x) *((cos(x)/x)- sin(x)*ln(x))\n");
}

/* 4. Sorunun çozumu*/
void soru4()
{

    printf("SORU 4\n");
    printf("f(x) = x^3 - 2x^2 + x - 5 egrisinin y = 5x + 10 dogrusuna paralel tegetlerin degme noktalarinin apsisleri carpimi kactir?\n");
    printf("Adim 1: y = 5x + 10 dogrusunun egimi 5'tir( x'in onundeki kat sayiya bakilir).\n");
    printf("Adim 2: Paralel dogrularin egimleri esittir bu yuzden f'(x) = 5 olmali.\n");
    printf("Adim 3: f'(x) = 3x^2 - 4x + 1\n");
    printf("Adim 4: 3x^2 - 4x + 1 = 5  =>  3x^2 - 4x - 4 = 0\n");
    printf("Adim 5: Bulunan denklem carpanlarina ayrilir.\n");
    printf("Carpanlara ayirma sonucu (3x+2) * (x-2)");
    printf("Adim 6: Bulunan degerler 0'a esitlenir. x1= -2/3, x2= 2\n");
    printf("-2/3 * 2 = -4/3\n\n");
    printf("Cevap: -4/3\n");
}

/* 5. Sorunun çozumu*/
void soru5()
{
    double f1, f2, f3, f4, maks;

    printf("SORU 5\n");
    printf("f(x) = 2x^3 - 3x^2 - 12x + 5 fonksiyonunun [-2, 3] araliginda alabilecegi en buyuk deger kactir?\n");
    printf("Adim 1: Turev alinir: f'(x) = 6x^2 - 6x - 12\n");
    printf("Adim 2: f'(x) = 0 icin her taraf 6'ya bolunur: x^2 - x - 2 = 0\n");
    printf("Adim 3: Carpanlara ayrilir: (x - 2)(x + 1) = 0\n");
    printf("        Kritik noktalar: x = 2 ve x = -1 (ikisi de aralikta)\n");
    printf("Adim 4: Kritik noktalarda ve aralik uclarinda (-2 ve 3) f degerleri ilk denklemde yerine yazilir:\n");

    f1 = 2 * (-2) * (-2) * (-2) - 3 * (-2) * (-2) - 12 * (-2) + 5;
    f2 = 2 * (-1) * (-1) * (-1) - 3 * (-1) * (-1) - 12 * (-1) + 5;
    f3 = 2 * 2 * 2 * 2 - 3 * 2 * 2 - 12 * 2 + 5;
    f4 = 2 * 3 * 3 * 3 - 3 * 3 * 3 - 12 * 3 + 5;

    printf("        f(-2) = %.0f\n", f1);
    printf("        f(-1) = %.0f\n", f2);
    printf("        f(2)  = %.0f\n", f3);
    printf("        f(3)  = %.0f\n", f4);

    maks = f1;
    if (f2 > maks)
        maks = f2;
    if (f3 > maks)
        maks = f3;
    if (f4 > maks)
        maks = f4;

    printf("Adim 5: Bu degerlerin en buyugu mutlak maksimumdur.\n");
    printf("Cevap: Mutlak maksimum = %.0f (x = -1 noktasinda)\n", maks);
}

/* 6. Sorunun çozumu*/
void soru6()
{
    printf("SORU 6\n");
    printf("f(x) = (x^2 + 1) / (x - 2) fonksiyonunun turevi nedir?\n\n");

    printf("Adim 1: Bolum turevi formulu: (u/v)' = (u'*v - u*v') / v^2\n");
    printf("Adim 2: u = x^2 + 1  =>  u' = 2x\n");
    printf("        v = x - 2    =>  v' = 1\n");
    printf("Adim 3: f'(x) = (2x * (x - 2) - (x^2 + 1) * 1) / (x - 2)^2\n");
    printf("Adim 4: Pay acilir: 2x^2 - 4x - x^2 - 1\n");
    printf("Adim 5: Pay sadelestirilir: x^2 - 4x - 1\n");
    printf("Cevap: f'(x) = (x^2 - 4x - 1) / (x - 2)^2\n");
}

/* 7. Sorunun çozumu*/
void soru7()
{
    double t, dxdt, dydt, sonuc;

    printf("SORU 7\n");
    printf("x(t) = t^2 ve y(t) = t^3 - 3t egrisinin t=2 noktasindaki egimi kactir?\n\n");

    printf("Adim 1: Parametrik turev formulu: dy/dx = (dy/dt) / (dx/dt)\n");
    printf("Adim 2: dx/dt = 2t\n");
    printf("Adim 3: dy/dt = 3t^2 - 3\n");
    printf("Adim 4: dy/dx = (3t^2 - 3) / (2t)\n");

    t = 2;
    dxdt = 2 * t;
    dydt = 3 * t * t - 3;
    sonuc = dydt / dxdt;

    printf("Adim 5: t = 2 yazalim:\n");
    printf("        dx/dt = 2*2 = %.0f\n", dxdt);
    printf("        dy/dt = 3*2^2 - 3 = %.0f\n", dydt);
    printf("        dy/dx = %.0f / %.0f\n", dydt, dxdt);
    printf("Cevap: Egim = 9/4\n", sonuc);
}

/* 8. Sorunun çozumu*/
void soru8()
{
    printf("SORU 8\n");
    printf("f(x) = x^sin(x) fonksiyonunun turevi nedir?\n\n");

    printf("Adim 1: Ust de x var bu yuzden logaritmik turev kullanilir.\n");
    printf("        y = x^sin(x)\n");
    printf("Adim 2: Iki tarafin dogal logaritmasi (ln) alinir:\n");
    printf("        ln(y) = sin(x) * ln(x)\n");
    printf("Adim 3: Iki tarafin x'e gore turevi alinir.\n");
    printf("        Sol taraf: y'/y\n");
    printf("        Sag taraf turevde carpim kurali uygulanir: (sin(x))' * ln(x) + sin(x) * (ln(x))'\n");
    printf("                                 = cos(x)*ln(x) + sin(x)/x\n");
    printf("Adim 4: y'/y = cos(x)*ln(x) + sin(x)/x\n");
    printf("Adim 5: Her iki taraf y ile carpilir:\n");
    printf("        y' = y * (cos(x)*ln(x) + sin(x)/x)\n");
    printf("Adim 6: y yerine x^sin(x) yazilir.\n");
    printf("Cevap: f'(x) = x^sin(x) * (cos(x)*ln(x) + sin(x)/x)\n");
}

/* 9. Sorunun çozumu*/
void soru9()
{
    printf("SORU 9\n");
    printf("y = 6x^5 - 8x^4 + 2x^3 - 3x + 5 fonksiyonunun 4. dereceden turevi nedir?\n\n");

    printf("Adim 1: 1. turev (kuvvet kurali):\n");
    printf("        y' = 30x^4 - 32x^3 + 6x^2 - 3\n");
    printf("Adim 2: 2. turev:\n");
    printf("        y'' = 120x^3 - 96x^2 + 12x\n");
    printf("Adim 3: 3. turev:\n");
    printf("        y''' = 360x^2 - 192x + 12\n");
    printf("Adim 4: 4. turev:\n");
    printf("        y'''' = 720x - 192\n");
    printf("Cevap: y'''' = 720x - 192\n");
}

/* 10. Sorunun çozumu */
void soru10()
{
    double x, pay, payda, sonuc;

    printf("SORU 10\n");
    printf("f(x) = e^x / (x + 1) fonksiyonunun x=0 noktasindaki turevi nedir?\n\n");

    printf("Adim 1: Bolum turevi formulu: (u/v)' = (u'*v - u*v') / v^2\n");
    printf("Adim 2: u = e^x    =>  u' = e^x\n");
    printf("        v = x + 1  =>  v' = 1\n");
    printf("Adim 3: f'(x) = (e^x * (x + 1) - e^x * 1) / (x + 1)^2\n");
    printf("Adim 4: Pay sadelestirilir: e^x * (x + 1 - 1) = x * e^x\n");
    printf("        f'(x) = e^x - e^x / (x + 1)^2\n");
    printf("Cevap: f'(0) = %.0f\n", sonuc);
}

int main()
{
    int secim;

    do
    {
        printf("\n===== MATEMATIK-1 TUREV ODEVI =====\n");
        printf("Soru numarasini giriniz (1-10, cikis icin 0): ");
        scanf("%d", &secim);
        printf("\n");

        switch (secim)
        {
        case 1:
            soru1();
            break;
            
        case 2:
            soru2();
            break;
            
        case 3:
            soru3();
            break;
            
        case 4:
            soru4();
            break;
            
        case 5:
            soru5();
            break;
            
        case 6:
            soru6();
            break;
            
        case 7:
            soru7();
            break;
            
        case 8:
            soru8();
            break;
            
        case 9:
            soru9();
            break;
            
        case 10:
            soru10();
            break;
            
        case 0:
            printf("Program sonlandi.\n");
            break;
            
        default:
            printf("Gecersiz secim! 1 ile 10 arasinda bir sayi giriniz.\n");
        }
    } 
	while (secim != 0);

    return 0;
}
    

