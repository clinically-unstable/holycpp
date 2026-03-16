#include <iostream>
#include <string>
using namespace std;

bool isMurky(float turbidity) {
    const float murkyThreshold = 5.0;
    return turbidity > murkyThreshold;
}

int main() {
    float reading;

    cout << "Enter turbidity reading: ";
    cin >> reading;

    if (isMurky(reading)) {
        cout << "The water is murky." << endl;
        cout << "filter activates or something" << endl;
    } else {
        cout << "The water is clear." << endl;
    }

    return 0;
}
