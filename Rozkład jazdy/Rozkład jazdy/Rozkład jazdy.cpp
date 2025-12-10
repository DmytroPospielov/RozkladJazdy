#include <iostream>
#include <string>

std::string linenum;
std::string startstat;
std::string endstat;
std::string deptime;
std::string arrtime;
std::string runtime;

void showconects() {
    std::cout << "";
}

void addconect() {
    std::cout << "======= DODANIE POLANCZENIA =======\n";
        do {
            std::cout << "    Podaj numer linii: " << std::flush;
            std::cin >> linenum;
        } while (1 == 1);
    std::cout << "    Podaj stacje poczatkowa: " << std::flush;
    std::cin >> startstat;
    std::cout << "    Podaj stacje koncowa: " << std::flush;
    std::cin >> endstat;
    std::cout << "    Podaj czas odjazdu: " << std::flush;
    std::cin >> deptime;
    std::cout << "    Podaj czas przyjazdu: " << std::flush;
    std::cin >> arrtime;
    std::cout << "    Podaj dni kursowania: " << std::flush;
    std::cin >> runtime;
}

void delconnect() {
    std::cout << "======= USUWANIE POLANCZENIA =======\n";
    do {
        std::cout << "    Podaj numer usuwanego polanczenia: " << std::flush;
        std::cin >> linenum;
    } while (1 == 1);
}

void findconnect() {

}

void sortconnect() {

}

bool test(char c) {
    return c >= '1' && c < '9';
}

int main()
{
    std::cout << "========== ROZKLAD JAZDY ==========\n"
        << "    1.Wyswietl wszystkie polaczenia\n"
        << "    2.Dodaj nowe polaczenie\n"
        << "    3.Usun polaczenie\n"
        << "    4.Wyszukaj polaczenia\n"
        << "    5.Sortuj wedlug godziny odjazdu\n"
        << "    6.Zapisz dane do pliku\n"
        << "    7.Wczytaj dane z pliku\n"
        << "    8.Zakoncz program\n"
        << "===================================" << std::endl;

    std::string x;
    do {
        std::cout << "    Wybierz opcje: ";
        std::cin >> x;
    } while (x.length() != 1 || !test(x[0]));
    int choice = x[0] - '0';

    if (choice == 1)
        showconects();
    if (choice == 2)
        addconect();
    if (choice == 3)
        delconnect();
    if (choice == 4)
        findconnect();
    if (choice == 5)
        sortconnect();
    if (choice == 6)
        return 0;
    if (choice == 7)
        return 0;

    return 0;
}

// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln