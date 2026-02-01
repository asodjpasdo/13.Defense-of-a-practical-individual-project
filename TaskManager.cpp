#include <iostream>
#include <string>
#include <clocale>

using namespace std;

const int MAX_TASKS = 100;

struct Task {
    string time;
    string action;
};

void showMenu() {
    cout << "\nПланировщик задач\n";
    cout << "1. Добавить задачу\n";
    cout << "2. Список задач\n";
    cout << "3. Выполнить задачу (удалить)\n";
    cout << "4. Закончить программу\n";
    cout << "Выберите пункт: ";
}

int main() {
    setlocale(LC_ALL, "Russian");
    Task tasks[MAX_TASKS];
    int taskCount = 0;
    int choice;

    do {
        showMenu();
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            if (taskCount >= MAX_TASKS) {
                cout << "\nСписок задач переполнен!\n";
            }
            else {
                cout << "Введите время: "; 
                getline(cin, tasks[taskCount].time);
                cout << "Введите действие: ";  // Ввод на английском
                getline(cin, tasks[taskCount].action);
                taskCount++;
                cout << "Задача добавлена!\n";
            }
        }
        else if (choice == 2) {
            if (taskCount == 0) {
                cout << "Список задач пуст.\n";
            }
            else {
                cout << "\nСписок задач:\n";
                for (int i = 0; i < taskCount; i++) {
                    cout << i + 1 << ". [" << tasks[i].time << "] "
                        << tasks[i].action << endl;
                }
            }
        }
        else if (choice == 3) {
            if (taskCount == 0) {
                cout << "Нет задач для удаления.\n";
            }
            else {
                int num;
                cout << "Введите номер выполненной задачи: ";
                cin >> num;

                if (num < 1 || num > taskCount) {
                    cout << "Неверный номер!\n";
                }
                else {
                    for (int i = num - 1; i < taskCount - 1; i++) {
                        tasks[i] = tasks[i + 1];
                    }
                    taskCount--;
                    cout << "Задача выполнена и удалена.\n";
                }
            }
        }
        else if (choice == 4) {
            cout << "Программа завершена.\n";
        }
        else {
            cout << "Неверный выбор!\n";
        }

    } while (choice != 4);

    return 0;
}
