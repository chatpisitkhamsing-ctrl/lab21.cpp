#include <iostream>
#include <iomanip>
#include <cstdlib>

using namespace std;

int main(int argc, char* argv[])
{
    // ถ้าไม่มีตัวเลขส่งเข้ามา
    if (argc == 1)
    {
        cout << "Please input numbers to find average." << endl;
        return 0;
    }

    double sum = 0.0;
    int count = argc - 1;

    // รับค่าจาก command line
    for (int i = 1; i < argc; i++)
    {
        sum += atof(argv[i]);   // แปลง string -> double
    }

    double average = sum / count;

    cout << "---------------------------------" << endl;
    cout << "Average of " << count << " numbers = ";

    // แสดงทศนิยมเฉพาะกรณีจำเป็น
    if (average == (int)average)
        cout << (int)average << endl;
    else
        cout << fixed << setprecision(3) << average << endl;

    cout << "---------------------------------" << endl;

    return 0;
}