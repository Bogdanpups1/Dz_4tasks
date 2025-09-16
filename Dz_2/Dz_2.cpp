#include <iostream>
#include <ctime>
#include <cmath>
using namespace std;

void task1() {
    cout << "1\n\n";

    const int n = 10;
    const int a = 10;
    const int b = 20;
    int mass[n];
    int min, max;

    srand(time(0));

    cout << "Generated array: ";
    for (int i = 0; i < n; i++)
    {
        mass[i] = a + rand() % (b - a + 1);
        cout << mass[i] << " ";
    }
    cout << endl;

    min = mass[0];
    max = mass[0];

    for (int i = 1; i < n; i++)
    {
        if (mass[i] > max) max = mass[i];
        if (mass[i] < min) min = mass[i];
    }

    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
}

void task2() {
    cout << "2\n\n";

    const int n = 10;
    int mass[n];
    int a, b, sum, level;

    srand(time(NULL));

    cout << "Enter the start of the range to generate numbers:\n";
    cin >> a;
    cout << "Enter the end of the range:\n";
    cin >> b;
    cout << "Enter the level value:\n";
    cin >> level;

    cout << "Generated array: ";
    for (int i = 0; i < n; i++)
    {
        mass[i] = a + rand() % (b - a + 1);
        cout << mass[i] << " ";
    }

    sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (mass[i] < level)
        {
            sum = sum + mass[i];
        }
    }

    cout << "\nSum: " << sum << endl;
}

void task3() {
    cout << "3\n\n";

    const int n = 12;
    int profit[n];
    int startRange, endRange, minPrMonth, maxPrMonth;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter your profit for " << i + 1;
        cout << " month:\n";
        cin >> profit[i];
    }

    cout << "Enter the start of the range interested for you:\n";
    cin >> startRange;
    cout << "Enter the end of the range interested for you:\n";
    cin >> endRange;

    minPrMonth = startRange - 1;
    maxPrMonth = startRange - 1;

    for (int i = startRange; i <= endRange - 1; i++)
    {
        if (profit[i] > profit[maxPrMonth])
        {
            maxPrMonth = i;
        }
        if (profit[i] < profit[minPrMonth])
        {
            minPrMonth = i;
        }
    }

    cout << "You got the min. profit in " << minPrMonth + 1 << " month.\n";
    cout << "You got the max. profit in " << maxPrMonth + 1 << " month.\n";
}

void task4() {
    cout << "4\n\n";

    const int MAX_SIZE = 100;
    int n;
    cout << "Enter the size of array (max " << MAX_SIZE << "): ";
    cin >> n;

    if (n <= 0 || n > MAX_SIZE) {
        cout << "Invalid size!" << endl;
        return;
    }

    double arr[MAX_SIZE];

    cout << "Enter " << n << " real numbers:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    double sumNegative = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            sumNegative += arr[i];
        }
    }
    cout << "Sum of negative elements: " << sumNegative << endl;

    int minIndex = 0, maxIndex = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < arr[minIndex])
        {
            minIndex = i;
        }
        if (arr[i] > arr[maxIndex])
        {
            maxIndex = i;
        }
    }

    double productBetweenMinMax = 1;
    int startIdx = minIndex < maxIndex ? minIndex : maxIndex;
    int endIdx = minIndex > maxIndex ? minIndex : maxIndex;

    if (abs(endIdx - startIdx) > 1)
    {
        for (int i = startIdx + 1; i < endIdx; i++)
        {
            productBetweenMinMax *= arr[i];
        }
        cout << "Product between min and max: " << productBetweenMinMax << endl;
    }
    else
    {
        cout << "No elements between min and max" << endl;
    }

    double productEvenIndex = 1;
    for (int i = 0; i < n; i += 2)
    {
        productEvenIndex *= arr[i];
    }
    cout << "Product of elements with even indices: " << productEvenIndex << endl;

    int firstNegative = -1, lastNegative = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            firstNegative = i;
            break;
        }
    }

    for (int i = n - 1; i >= 0; i--)
    {
        if (arr[i] < 0)
        {
            lastNegative = i;
            break;
        }
    }

    if (firstNegative != -1 && lastNegative != -1 && abs(lastNegative - firstNegative) > 1)
    {
        double sumBetweenNegatives = 0;
        int startNeg = firstNegative < lastNegative ? firstNegative : lastNegative;
        int endNeg = firstNegative > lastNegative ? firstNegative : lastNegative;

        for (int i = startNeg + 1; i < endNeg; i++)
        {
            sumBetweenNegatives += arr[i];
        }
        cout << "Sum between first and last negative elements: " << sumBetweenNegatives << endl;
    }
    else
    {
        cout << "No elements between first and last negative elements" << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n======================" << endl;
        cout << "Select a task (1-4):" << endl;
        cout << "1. Find min and max in array" << endl;
        cout << "2. Sum elements less than level" << endl;
        cout << "3. Find min and max profit in range" << endl;
        cout << "4. Multiple operations with real numbers" << endl;
        cout << "0. Exit" << endl;
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 4:
            task4();
            break;
        case 0:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }

        if (choice != 0) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
    } while (choice != 0);

    return 0;
}