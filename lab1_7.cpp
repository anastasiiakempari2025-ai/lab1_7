#include "ModelWindow.h"
#include "Cursor.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    // Створення об'єктів різними способами
    Cursor c1(10, 20, "vertical", 5);
    ModelWindow w1("Main Window", 0, 0, 200, 150, "blue", true, true, c1);

    ModelWindow w2;
    w2.Read(); // вводжу з клавіатури

    // Масив об'єктів
    vector<ModelWindow> windows(2);
    windows[0] = w1;
    windows[1] = w2;

    cout << "\nDisplaying windows:\n";
    for (auto& w : windows) {
        w.Display();
        cout << "----------------------\n";
    }

    // Демонстрація методів
    cout << "\nMoving first window by dx=50, dy=30\n";
    windows[0].moveHorizontally(50, 800);
    windows[0].moveVertically(30, 600);
    windows[0].Display();

    cout << "\nResizing first window by dw=50, dh=50\n";
    windows[0].resize(50, 50, 800, 600);
    windows[0].Display();

    cout << "\nTurning off cursor of first window\n";
    windows[0].getCursor().turnOff();

    return 0;
}