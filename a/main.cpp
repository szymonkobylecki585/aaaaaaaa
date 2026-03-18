#include <iostream>
#include <vector>
using namespace std;

void quicksort(vector<double> &tab,int beggining, int ending)
{
    if(beggining<ending)
    {
        int pivotIndex=beggining+rand()%(ending-beggining+1);
        swap(tab[beggining],tab[pivotIndex]);
        int mid = beggining;
        double pivot = tab[beggining];
        for(int i=beggining+1; i<=ending; i++)
        {
            if(tab[i]<pivot)
            {
                mid++;
                swap(tab[i],tab[mid]);
            }
        }
        swap(tab[beggining],tab[mid]);
        quicksort(tab,beggining,mid-1);
        quicksort(tab,mid+1,ending);
    }
}

int main()
{
    vector<double> tab;
    int n;

    cout << "Ile liczb chcesz podac? ";
    cin >> n;

    cout << "Podaj liczby:\n";
    for(int i = 0; i < n; i++)
    {
        double liczba;
        cin >> liczba;
        tab.push_back(liczba);
    }

    quicksort(tab,0,tab.size()-1);

    cout << "Posortowane liczby:\n";
    for(int i=0; i<tab.size(); i++)
        cout << tab[i] << " ";

    cout << endl;
    return 0;
}
