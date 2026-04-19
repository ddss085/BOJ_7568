#include <iostream>
#include <utility>

using namespace std;

struct Frame
{
    int weight;
    int height;
};

void getOrder(Frame p[], int o[], int n)
{

    for (int i = 0; i < n; i++)
    {
        int order = 1;
        for (int j = 0; j < n; j++)
        {
            if (i == j) continue;
            if (p[i].weight < p[j].weight && p[i].height < p[j].height) order++;
        }
        o[i] = order;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    Frame* people = new Frame[n];
    for (int i = 0; i < n; i++)
    {
        cin >> people[i].weight >> people[i].height;
    }
    int* order = new int[n];

    getOrder(people, order, n);

    for (int i = 0; i < n; i++)
    {
        cout << order[i] << ' ';
    }

    delete[] people;
    delete[] order;
    return 0;
}