#include <iostream>
#include <iomanip> // untuk setprecision

using namespace std;

int main() {
    double weight, height, bmi;

    cout << "BMI Calculator" << endl;
    cout << "---------------------------------" << endl;

    cout << "Weight (kg): ";
    cin >> weight;
    cout << "Height (m): ";
    cin >> height;

    // Hitung BMI
    bmi = weight / (height * height);

    // Tentukan kategori BMI
    string category;
    if (bmi < 18.5)
        category = "underweight";
    else if (bmi < 23)
        category = "normal";
    else if (bmi < 25)
        category = "overweight";
    else
        category = "obesity";

    // Tampilkan hasil
    cout << "\nResult:" << endl;
    cout << fixed << setprecision(2); // tampilkan 2 angka di belakang koma
    cout << "- BMI " << bmi << endl;
    cout << "- You are '" << category << "'" << endl;

    return 0;
}
