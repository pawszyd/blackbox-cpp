#include <iostream>
#include <windows.h>
#include <ctime>

using namespace std;

int pobierzSzerokoscKonsoli() {
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);
    return csbi.srWindow.Right - csbi.srWindow.Left + 1;
}

void wyswietlNaSrodku(string tekst) {
    int szerokoscKonsoli = pobierzSzerokoscKonsoli();
    int dlugoscTekstu = tekst.length();

    int margines = (szerokoscKonsoli - dlugoscTekstu) / 2;

    for(int i = 0; i < margines; i++){
        cout << ' ';
    
}
}

void menu();

void logo(){
    wyswietlNaSrodku("Black Box");
    cout << "Black Box" << endl;

    wyswietlNaSrodku(" ____  __      __     ___  _  _    ____  _____  _  _ ");
    cout << " ____  __      __     ___  _  _    ____  _____  _  _ " << endl;
    wyswietlNaSrodku("(  _ \\(  )    /__\\   / __)( )/ )  (  _ \\(  _  )( \\/ )");
    cout << "(  _ \\(  )    /__\\   / __)( )/ )  (  _ \\(  _  )( \\/ )" << endl;
    wyswietlNaSrodku(" ) _ < )(__  /(__)\\ ( (__  )  (    ) _ < )(_)(  )  ( ");
    cout <<  " ) _ < )(__  /(__)\\ ( (__  )  (    ) _ < )(_)(  )  ( " << endl;
    wyswietlNaSrodku("(____/(____)(__)(__) \\___)(_)\\_)  (____/(_____)(_/\\_)");
    cout << "(____/(____)(__)(__) \\___)(_)\\_)  (____/(_____)(_/\\_)" << endl;
    

    cout << endl;
    wyswietlNaSrodku("(C) 2023 black box by Pawel Szydlowski \\\\198277");
    cout << "(C) 2023 black box by Pawel Szydlowski \\\\198277" << endl;
    

}

void wypisz_plansze(char plansza[14][14]) {
    logo();

    cout << endl;
    wyswietlNaSrodku("___Latwy - 3 atomy___________________________________");
    cout << "___Latwy - 3 atomy___________________________________" << endl;
    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;

    for (int i = 0; i < 14; i++){
        cout << "                                |                      ";
        for (int j = 0; j < 14; j++) {
            cout << plansza[i][j];
        
}
        cout << "                 |";
        cout << endl;
    
}

    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;
    wyswietlNaSrodku("|_____________________________________________________|");
    cout << "|_____________________________________________________|" << endl;
}

void wypisz_plansze2(char plansza[20][20]) {
    logo();

    cout << endl;
    wyswietlNaSrodku("___Sredni - 5 atomow_________________________________");
    cout << "___Sredni - 5 atomow_________________________________" << endl;
    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;

    for (int i = 0; i < 20; i++){
        cout << "                                |                   ";
        for (int j = 0; j < 20; j++) {
            cout << plansza[i][j];
        
}
        cout << "              |";
        cout << endl;
    
}

    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;
    wyswietlNaSrodku("|_____________________________________________________|");
    cout << "|_____________________________________________________|" << endl;
}

void wypisz_plansze3(char plansza[24][24]) {
    logo();

    cout << endl;
    wyswietlNaSrodku("___Trudny - 8 atomow_________________________________");
    cout << "___Trudny - 8 atomow_________________________________" << endl;
    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;

    for (int i = 0; i < 24; i++){
        cout << "                                |                 ";
        for (int j = 0; j < 24; j++) {
            cout << plansza[i][j];
        
}
        cout << "            |";
        cout << endl;
    
}

    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;
    wyswietlNaSrodku("|_____________________________________________________|");
    cout << "|_____________________________________________________|" << endl;
}

void pole(char plansza[14][14], int x, int y){
    plansza[x][y] = char(201);
    plansza[x][y+1] = char(187);
    plansza[x+1][y] = char(200);
    plansza[x+1][y+1] = char(188);
}

void pole2(char plansza[20][20], int x, int y){
    plansza[x][y] = char(201);
    plansza[x][y+1] = char(187);
    plansza[x+1][y] = char(200);
    plansza[x+1][y+1] = char(188);
}

void pole3(char plansza[24][24], int x, int y){
    plansza[x][y] = char(201);
    plansza[x][y+1] = char(187);
    plansza[x+1][y] = char(200);
    plansza[x+1][y+1] = char(188);
}

void oniSaWScianach(char plansza[14][14], int x, int y){
    plansza[x][y] = char(219);
    plansza[x][y+1] = char(219);
    plansza[x+1][y] = char(219);
    plansza[x+1][y+1] = char(219);
}

void oniSaWScianach2(char plansza[20][20], int x, int y){
    plansza[x][y] = char(219);
    plansza[x][y+1] = char(219);
    plansza[x+1][y] = char(219);
    plansza[x+1][y+1] = char(219);
}

void oniSaWScianach3(char plansza[24][24], int x, int y){
    plansza[x][y] = char(219);
    plansza[x][y+1] = char(219);
    plansza[x+1][y] = char(219);
    plansza[x+1][y+1] = char(219);
}

void losujElementy(int iloscElementow, int buforCel[6]) {
    srand(time(NULL));
    for(int i = 0; i < iloscElementow*2; i++){
        buforCel[i] = 1 + rand() % 5;
    
}
}

void wypLosElementy(char plansza[14][14], int iloscElementow, int buforCel[6]){
    int x, y;
    for (int i = 0; i < iloscElementow; ++i) {
        x = buforCel[i];
        y = buforCel[i +1];
        plansza[x * 2][y * 2] = 'A';
    
}
}

void wypLosElementy2(char plansza[20][20], int iloscElementow, int buforCel[9]){
    int x, y;
    for (int i = 0; i < iloscElementow; ++i) {
        x = buforCel[i];
        y = buforCel[i +1];
        plansza[x * 2][y * 2] = 'A';
    
}
}

void wypLosElementy3(char plansza[24][24], int iloscElementow, int buforCel[11]){
    int x, y;
    for (int i = 0; i < iloscElementow; ++i) {
        x = buforCel[i];
        y = buforCel[i +1];
        plansza[x * 2][y * 2] = 'A';
    
}
}

void oznacz(char plansza[14][14], int x, int y){
    plansza[x][y] = 'o';
}

void oznacz2(char plansza[20][20], int x, int y){
    plansza[x][y] = 'o';
}

void oznacz3(char plansza[24][24], int x, int y){
    plansza[x][y] = 'o';
}


void latwy(){
    char plansza[14][14];
    int buforCel[6];
    bool gra = true;
    for (int i = 0; i < 14; i++) {
        for (int j = 0; j < 14; j++) {
            plansza[i][j] = ' ';
        
}
    
}
    losujElementy(3, buforCel);

    int cursorX = 2;
    int cursorY = 2;
    int oznaczX[5];
    int oznaczY[5];
    int iter = 0;
    bool oznaczenie = false;

    while (gra) {
        system("cls");
        // cout << cursorX << ',' << cursorY << endl;
        
        if(cursorX == 0 && cursorY == 0){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX+=2;
            cursorY+=2;
        
} else if(cursorX == 12 && cursorY == 12){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX-=2;
            cursorY-=2;
        
} else if(cursorX == 0 && cursorY == 12){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX+=2;
            cursorY-=2;
        
} else if(cursorX == 12 && cursorY == 0){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX-=2;
            cursorY+=2;
        
}

        for (int i = 1; i < 6; i++) {
            for (int j = 1; j < 6; j++) {
                pole(plansza, i * 2, j * 2);
            
}
        
}
        for (int i = 1; i < 6; i++){
            oniSaWScianach(plansza, i * 2, 0);
        
}
        for (int i = 1; i < 6; i++){
            oniSaWScianach(plansza, i * 2, 12);
        
}
        for (int i = 1; i < 6; i++){
            oniSaWScianach(plansza, 0, i * 2);
        
}
        for (int i = 1; i < 6; i++){
            oniSaWScianach(plansza, 12, i * 2);
        
}
        // plansza[cursorX][cursorY] = 'X';
        plansza[cursorX][cursorY] = char(254);
        
        if(oznaczenie){
            for(int i = 0; i < iter; i++){
            cout << iter << ',' << i << endl;
            oznacz(plansza, oznaczX[i], oznaczY[i]);
            
}
        
}

        wypisz_plansze(plansza);

        plansza[cursorX][cursorY] = ' ';

        wyswietlNaSrodku("q - wroc do menu, o - oznacz, h - help, k - koniec gry");
        cout << "q - wroc do menu, o - oznacz, h - help, k - koniec gry" << endl;

        cout << endl;
        wyswietlNaSrodku("Podaj komende ruchu (w/a/s/d) i nacisnij Enter: ");
        cout << "Podaj komende ruchu (w/a/s/d) i nacisnij Enter: ";
        char komenda;
        cin >> komenda;

        switch (komenda) {
            case 'w':
                cursorX = max(0, cursorX - 2);
                break;
            case 's':
                cursorX = min(12, cursorX + 2);
                break;
            case 'a':
                cursorY = max(0, cursorY - 2);
                break;
            case 'd':
                cursorY = min(12, cursorY + 2);
                break;
            case 'o':
                system("CLS");
                oznaczenie = true;
                oznaczX[iter] = cursorX;
                oznaczY[iter] = cursorY;
                oznacz(plansza, cursorX, cursorY);
                wypisz_plansze(plansza);
                iter++;
                cout << iter << endl;
                break;
            case 'k':
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypLosElementy(plansza, 3, buforCel);
                
                if(oznaczX[0] == 2*buforCel[0] && oznaczY[0] == 2*buforCel[1]){
                    plansza[oznaczX[0]][oznaczX[0]] = '0';
                
}
                wypisz_plansze(plansza);
                gra = false;
                wyswietlNaSrodku("Udalo ci sie trafic: 1 atom");
                cout << "Udalo ci sie trafic: 1 atom" << endl;
                cout << endl;
                wyswietlNaSrodku("Wpisz 'q', aby powrocic do menu: ");
                cout << "Wpisz 'q', aby powrocic do menu: ";
                cin >> komenda;
                menu();
                break;
            case 'h':
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypLosElementy(plansza, 3, buforCel);
                wypisz_plansze(plansza);
                Sleep(2000);
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypisz_plansze(plansza);
                break;
            case 'q':
                gra = false;
                menu();
                break;
        
}
    
}
}

void sredni(){
    char plansza[20][20];
    int buforCel[9];
    bool gra = true;
    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 20; j++) {
            plansza[i][j] = ' ';
        
}
    
}
    losujElementy(5, buforCel);

    int cursorX = 2;
    int cursorY = 2;
    int oznaczX[8];
    int oznaczY[8];
    int iter = 0;
    bool oznaczenie = false;

    while (gra) {
        system("cls");
        // cout << cursorX << ',' << cursorY << endl;
        
        if(cursorX == 0 && cursorY == 0){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX+=2;
            cursorY+=2;
        
} else if(cursorX == 18 && cursorY == 18){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX-=2;
            cursorY-=2;
        
} else if(cursorX == 0 && cursorY == 18){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX+=2;
            cursorY-=2;
        
} else if(cursorX == 18 && cursorY == 0){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX-=2;
            cursorY+=2;
        
}

        for (int i = 1; i < 9; i++) {
            for (int j = 1; j < 9; j++) {
                pole2(plansza, i * 2, j * 2);
            
}
        
}
        for (int i = 1; i < 9; i++){
            oniSaWScianach2(plansza, i * 2, 0);
        
}
        for (int i = 1; i < 9; i++){
            oniSaWScianach2(plansza, (i * 2) - 1, 38);
        
}
        for (int i = 1; i < 9; i++){
            oniSaWScianach2(plansza, 0, i * 2);
        
}
        for (int i = 1; i < 9; i++){
            oniSaWScianach2(plansza, 18, i * 2);
        
}

        // plansza[cursorX][cursorY] = 'X';
        plansza[cursorX][cursorY] = char(254);

        if(oznaczenie){
            for(int i = 0; i < iter; i++){
            cout << iter << ',' << i << endl;
            oznacz2(plansza, oznaczX[i], oznaczY[i]);
            
}
        
}
        
        wypisz_plansze2(plansza);
        
        plansza[cursorX][cursorY] = ' ';
        
        wyswietlNaSrodku("q - wroc do menu, o - oznacz, h - help, k - koniec gry");
        cout << "q - wroc do menu, o - oznacz, h - help, k - koniec gry" << endl;

        cout << endl;
        wyswietlNaSrodku("Podaj komende ruchu (w/a/s/d) i nacisnij Enter: ");
        cout << "Podaj komende ruchu (w/a/s/d) i nacisnij Enter: ";
        char komenda;
        cin >> komenda;

        switch (komenda) {
            case 'w':
                cursorX = max(0, cursorX - 2);
                break;
            case 's':
                cursorX = min(18, cursorX + 2);
                break;
            case 'a':
                cursorY = max(0, cursorY - 2);
                break;
            case 'd':
                cursorY = min(18, cursorY + 2);
                break;
            case 'k':
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypLosElementy2(plansza, 5, buforCel);
                
                if(oznaczX[0] == 2*buforCel[0] && oznaczY[0] == 2*buforCel[1]){
                    plansza[oznaczX[0]][oznaczX[0]] = '0';
                
}
                wypisz_plansze2(plansza);
                gra = false;
                wyswietlNaSrodku("Udalo ci sie trafic: 1 atom");
                cout << "Udalo ci sie trafic: 1 atom" << endl;
                cout << endl;
                wyswietlNaSrodku("Wpisz 'q', aby powrocic do menu: ");
                cout << "Wpisz 'q', aby powrocic do menu: ";
                cin >> komenda;
                menu();
                break;
            case 'o':
                system("CLS");
                oznaczenie = true;
                oznaczX[iter] = cursorX;
                oznaczY[iter] = cursorY;
                oznacz2(plansza, cursorX, cursorY);
                wypisz_plansze2(plansza);
                iter++;
                cout << iter << endl;
                break;
            case 'h':
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypLosElementy2(plansza, 5, buforCel);
                wypisz_plansze2(plansza);
                Sleep(2000);
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypisz_plansze2(plansza);
                break;
            case 'q':
                gra = false;
                menu();
                break;
        
}
    
}
}

void trudny(){
    char plansza[24][24];
    int buforCel[11];
    bool gra = true;
    for (int i = 0; i < 24; i++) {
        for (int j = 0; j < 24; j++) {
            plansza[i][j] = ' ';
        
}
    
}
    losujElementy(8, buforCel);

    int cursorX = 2;
    int cursorY = 2;
    int oznaczX[10];
    int oznaczY[10];
    int iter = 0;
    bool oznaczenie = false;

    while (gra) {
        system("cls");
        cout << cursorX << ',' << cursorY << endl;
        
        if(cursorX == 0 && cursorY == 0){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX+=2;
            cursorY+=2;
        
} else if(cursorX == 22 && cursorY == 22){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX-=2;
            cursorY-=2;
        
} else if(cursorX == 0 && cursorY == 22){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX+=2;
            cursorY-=2;
        
} else if(cursorX == 22 && cursorY == 0){
            cout << "nie mozesz wchodzic w rog" << endl;
            cursorX-=2;
            cursorY+=2;
        
}

        for (int i = 1; i < 11; i++) {
            for (int j = 1; j < 11; j++) {
                pole3(plansza, i * 2, j * 2);
            
}
        
}
        for (int i = 1; i < 11; i++){
            oniSaWScianach3(plansza, i * 2, 0); //lewo
        
}
        for (int i = 1; i < 11; i++){
            oniSaWScianach3(plansza, (i * 2) - 1, 46); //prawo
        
}
        for (int i = 1; i < 12; i++){
            oniSaWScianach3(plansza, 0, (i * 2) - 2); //gora
        
}
        for (int i = 1; i < 11; i++){
            oniSaWScianach3(plansza, 22, i * 2); //dol
        
}

        // plansza[cursorX][cursorY] = 'X';
        plansza[cursorX][cursorY] = char(254);

        if(oznaczenie){
            for(int i = 0; i < iter; i++){
            cout << iter << ',' << i << endl;
            oznacz3(plansza, oznaczX[i], oznaczY[i]);
            
}
        
}
        
        wypisz_plansze3(plansza);
        
        plansza[cursorX][cursorY] = ' ';
        
        wyswietlNaSrodku("q - wroc do menu, o - oznacz, h - help, k - koniec gry");
        cout << "q - wroc do menu, o - oznacz, h - help, k - koniec gry" << endl;

        cout << endl;
        wyswietlNaSrodku("Podaj komende ruchu (w/a/s/d) i nacisnij Enter: ");
        cout << "Podaj komende ruchu (w/a/s/d) i nacisnij Enter: ";
        char komenda;
        cin >> komenda;

        switch (komenda) {
            case 'w':
                cursorX = max(0, cursorX - 2);
                break;
            case 's':
                cursorX = min(22, cursorX + 2);
                break;
            case 'a':
                cursorY = max(0, cursorY - 2);
                break;
            case 'd':
                cursorY = min(22, cursorY + 2);
                break;
            case 'o':
                system("CLS");
                oznaczenie = true;
                oznaczX[iter] = cursorX;
                oznaczY[iter] = cursorY;
                oznacz3(plansza, cursorX, cursorY);
                wypisz_plansze3(plansza);
                iter++;
                cout << iter << endl;
                break;
            case 'k':
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypLosElementy3(plansza, 8, buforCel);
                
                if(oznaczX[0] == 2*buforCel[0] && oznaczY[0] == 2*buforCel[1]){
                    plansza[oznaczX[0]][oznaczX[0]] = '0';
                
}
                wypisz_plansze3(plansza);
                gra = false;
                wyswietlNaSrodku("Udalo ci sie trafic: 1 atom");
                cout << "Udalo ci sie trafic: 1 atom" << endl;
                cout << endl;
                wyswietlNaSrodku("Wpisz 'q', aby powrocic do menu: ");
                cout << "Wpisz 'q', aby powrocic do menu: ";
                cin >> komenda;
                menu();
                break;
            case 'h':
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypLosElementy3(plansza, 8, buforCel);
                wypisz_plansze3(plansza);
                Sleep(2000);
                system("CLS");
                plansza[cursorX][cursorY] = char(254);
                wypisz_plansze3(plansza);
                break;
            case 'q':
                gra = false;
                menu();
                break;
        
}
    
}
}

void menu(){
    system("cls");
    logo();
    
    cout << endl;
    cout << endl;
    wyswietlNaSrodku("___Main Menu_________________________________________");
    cout << "___Main Menu_________________________________________" << endl;
    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;
    wyswietlNaSrodku("|   Wybierz poziom trudnosci:                         |");
    cout << "|   Wybierz poziom trudnosci:                         |" << endl;
    wyswietlNaSrodku("|   1. Latwy (Plansza 5x5 - 3 atomy)                  |");
    cout << "|   1. Latwy (Plansza 5x5 - 3 atomy)                  |" << endl;
    wyswietlNaSrodku("|   2. Sredni (Plansza 8x8 - 5 atomow)                |");
    cout << "|   2. Sredni (Plansza 8x8 - 5 atomow)                |" << endl;
    wyswietlNaSrodku("|   3. Trudny (Plansza 10x10 - 8 atomow)              |");
    cout << "|   3. Trudny (Plansza 10x10 - 8 atomow)              |" << endl;
    wyswietlNaSrodku("|                                                     |");
    cout << "|                                                     |" << endl;
    wyswietlNaSrodku("|_____________________________________________________|");
    cout << "|_____________________________________________________|" << endl;
    wyswietlNaSrodku("Wpisz 'q', aby wyjsc z gry.");
    cout << "Wpisz 'q', aby wyjsc z gry." << endl;

    cout << endl;
    cout << endl;
    wyswietlNaSrodku("Twoj wybor: ");
    cout << "Twoj wybor: ";
    char wybor;

    bool bul = true;

    while(bul){
        cin >> wybor;

        switch(wybor){
            case '1':
                system("cls");
                latwy();
                bul = false;
                break;
            case '2':
                system("cls");
                sredni();
                bul = false;
                break;
            case '3':
                system("cls");
                trudny();
                bul = false;
                break;
            case 'q':
                system("cls");
                exit(0);
            default:
                wyswietlNaSrodku("Zly wybor, sprobuj jeszcze raz: ");
                cout << "Zly wybor, sprobuj jeszcze raz: " << endl;
                break;
            
}
    
}
    
}


int main() {
    
    menu();
    
    return 0;
}