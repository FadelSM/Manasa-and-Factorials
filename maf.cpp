#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);

/*
 * Complete the 'solve' function below.
 *
 * The function is expected to return a LONG_INTEGER.
 * The function accepts LONG_INTEGER n as parameter.
 */

// Fungsi untuk menghitung jumlah angka nol di akhir m!
long long countZeros(long long m) {
    long long count = 0;
    while (m > 0) {
        count += m / 5;
        m /= 5;
    }
    return count;
}

long solve(long n) {
    // Range pencarian: m minimal adalah 0, 
    // m maksimal untuk n = 10^16 kira-kira adalah 5 * 10^16
    long long low = 0;
    long long high = 5e16; 
    long long ans = high;

    while (low <= high) {
        long long mid = low + (high - low) / 2;
        
        if (countZeros(mid) >= (long long)n) {
            ans = mid;
            // Kita cari yang paling kecil, jadi geser ke kiri
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    
    // Hasilnya harus kelipatan 5 karena m terkecil yang menambah jumlah nol 
    // selalu terjadi pada kelipatan 5.
    return (long)ans;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string t_temp;
    getline(cin, t_temp);

    int t = stoi(ltrim(rtrim(t_temp)));

    for (int t_itr = 0; t_itr < t; t_itr++) {
        string n_temp;
        getline(cin, n_temp);

        long n = stol(ltrim(rtrim(n_temp)));

        long result = solve(n);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}
