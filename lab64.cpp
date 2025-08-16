#include <iostream>
#include<vector>

using namespace std;

void print(const vector<int>& vec);
vector <int> getPositives(const vector<int>& vec);

int main()
{
    vector<int>numbers = { -1,5,0,9,-4,3,-8,7 };

    cout << "All numbers : " << endl;
    print(numbers);

    vector<int>positive = getPositives(numbers);

    cout << endl << "Only positive numbers : " << endl;
    print(positive);


    return 0;
}

void print(const vector<int>& vec) {
    for(auto element :vec) {
        cout << element << " ";
    }
}

vector <int> getPositives(const vector<int>& vec) {
    vector<int>positives;
    for (auto element : vec) {
        if (element > 0) {
            positives.push_back(element);
        }
    }
    return positives;
}
