// ABC491C
// template
#include <iostream>
#include <cstdint>
#include <algorithm>
#include <string>
#include <vector>
#include <atcoder/all>

#include <map>
template <class KEY_TYPE, class VALUE_TYPE>
using TreeMap = std::map<KEY_TYPE, VALUE_TYPE>;
#include <unordered_map>
template <class KEY_TYPE, class VALUE_TYPE>
using HashMap = std::unordered_map<KEY_TYPE, VALUE_TYPE>;

#include <set>
template <class VALUE_TYPE>
using TreeSet = std::set<VALUE_TYPE>;
#include <unordered_set>
template <class VALUE_TYPE>
using HashSet = std::unordered_set<VALUE_TYPE>;

#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define DEFAULT_TESTCASE (1);
using std::abs;
using std::cerr;
using std::cin;
using std::cout;
using std::endl;
using std::vector;
using ll = int64_t;
using vll = std::vector<int64_t>;
using mint = atcoder::modint998244353;
// using mint = atcoder::modint1000000007;
template <typename T>
T input()
{
    T variable;
    cin >> variable;
    return variable;
}
template <typename T>
std::vector<T> input(int64_t n)
{
    std::vector<T> contents(n);
    for (int64_t i = 0; i < n; ++i)
    {
        contents[i] = input<T>();
    }
    return contents;
}
// 自作ライブラリここから

void print(std::vector<char> &values)
{
    ll n = values.size();
    for (ll i = 0; i < n; ++i)
    {
        cout << values[i] << "";
    }
    cout << "\n";
}

std::string toB(std::vector<char> &values, ll m)
{
    ll n = values.size();
    ll sum = 0;
    for (ll i = 0; i < n; ++i)
    {
        sum = sum * 10 + (values[i] - '0');
    }
    std::string res = "";
    do
    {
        ll num = sum % m;
        res = static_cast<char>(num + '0') + res;
        sum /= m;
    } while (sum);
    return res;
}
bool isValid(std::string &value, std::vector<ll> count)
{
    for (ll i = 0; i < value.size(); ++i)
    {
        if (count[value[i] - '0'] <= 0)
        {
            return false;
        }
        --count[value[i] - '0'];
    }
    return true;
}

// 自作ライブラリここまで
/**
 * 1ケースぶんの処理実行
 */
void solve()
{
    // 入力スニペ
    const auto S = input<std::string>();
    const auto B = input<ll>();
    const ll N = S.size();
    std::vector<char> s;
    std::vector<ll> count(10);
    for (ll i = 0; i < N; ++i)
    {
        s.push_back(S[i]);
        ++count[S[i] - '0'];
    }
    ll n = s.size();
    std::sort(all(s));
    do
    {
        if (s[0] == '0')
        {
            continue;
        }
        auto result = toB(s, B);
        if (result[0] == '0')
        {
            continue;
        }
        if (isValid(result, count))
        {
            print(s);
        }
    } while (std::next_permutation(all(s)));
    cout << endl;
}

/**
 * エントリポイント
 * テストケースごとに回す(デフォルトは1)
 */
int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int64_t TESTCASES = DEFAULT_TESTCASE;
    // std::cin >> TESTCASES;
    for (int64_t i = 0; i < TESTCASES; ++i)
    {
        solve();
    }
}

//======================
/**
 *方針メモ欄
 *
 */
//======================

// AtCoder提出用テンプレート
// 自作ライブラリ・スニペットはここ:https://github.com/Lit-to/atcoder/tree/main/modules/cpp
