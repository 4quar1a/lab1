#include <iostream>
#include <string>
#include <limits>

class RailwayStation {
public:
    // Поля
    std::string stationName;
    double ticketPrice;
    int totalSeats;
    int soldTickets;

    // Методы
    double calculateUnsoldTicketsValue() {
        int unsoldTickets = totalSeats - soldTickets;
        return unsoldTickets * ticketPrice;
    }

    void displayInfo() {
        std::cout << "\n=== Информация о вокзале ===" << std::endl;
        std::cout << "Станция: " << stationName << std::endl;
        std::cout << "Стоимость билета: " << ticketPrice << " руб." << std::endl;
        std::cout << "Всего мест: " << totalSeats << std::endl;
        std::cout << "Продано билетов: " << soldTickets << std::endl;
        std::cout << "Стоимость непроданных билетов: " << calculateUnsoldTicketsValue() << " руб." << std::endl;
    }

    void inputData() {
        std::cout << "=== Ввод данных о вокзале ===" << std::endl;

        while (true) {
            std::cout << "Введите название станции: ";
            std::getline(std::cin, stationName);

            if (!stationName.empty()) {
                break;
            }
            std::cout << "Ошибка: название станции не может быть пустым!" << std::endl;
        }

        while (true) {
            std::cout << "Введите стоимость билета (руб.): ";
            if (std::cin >> ticketPrice) {
                if (ticketPrice > 0) {
                    break;
                }
                else {
                    std::cout << "Ошибка: стоимость билета должна быть положительной!" << std::endl;
                }
            }
            else {
                std::cout << "Ошибка: введите корректное число!" << std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }

        while (true) {
            std::cout << "Введите общее количество мест: ";
            if (std::cin >> totalSeats) {
                if (totalSeats > 0) {
                    break;
                }
                else {
                    std::cout << "Ошибка: количество мест должно быть положительным!" << std::endl;
                }
            }
            else {
                std::cout << "Ошибка: введите корректное число!" << std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }



        // Ввод количества проданных билетов
        while (true) {
            std::cout << "Введите количество проданных билетов: ";
            if (std::cin >> soldTickets) {
                if (soldTickets >= 0 && soldTickets <= totalSeats) {
                    break;
                }
                else if (soldTickets < 0) {
                    std::cout << "Ошибка: количество проданных билетов не может быть отрицательным!" << std::endl;
                }
                else {
                    std::cout << "Ошибка: проданных билетов не может быть больше общего количества мест (" << totalSeats << ")!" << std::endl;
                }
            }
            else {
                std::cout << "Ошибка: введите корректное число!" << std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }

        // Очистка буфера ввода
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    // Создание объекта вокзала
    RailwayStation station;

    // Ввод данных от пользователя
    station.inputData();

    // Вывод информации
    station.displayInfo();

    return 0;
}