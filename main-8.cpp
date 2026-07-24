#include <iostream>
#include <iomanip>
#include <string>
#include <array>
#include <cctype>

using namespace std;

int main()
{
    string ciphertext = R"(lrvmnir bpr sumvbwvr jx bpr lmiwv yjeryrkbi jx qmbm wi bpr xjvni mkd ymibrut jx irhx wi bpr riirkvr jx
ymbinlmtmipw utn qmumbr dj w ipmhh but bj rhnvwdmbr bpr yjeryrkbi jx bpr qmbm mvvjudwko bj yt wkbrusurbmbwjk lmird jk xjubt trmui jx ibndt

wb wi kjb mk rmit bmiq bj rashmwk rmvp yjeryrkb mkd wbi iwokwxwvmkvr mkd ijyr ynib urymwk nkrashmwkrd bj ower m vjyshrbr rashmkmbwjk jkr cjnhd pmer bj lr fnmhwxwrd mkd
wkiswurd bj invp mk rabrkb bpmb pr vjnhd urmvp bpr ibmbr jx rkhwopbrkrd ywkd vmsmlhr jx urvjokwgwko ijnkdhrii ijnkd mkd ipmsrhrii ipmsr w dj kjb drry ytirhx bpr 
xwkmh mnbpjuwbt lnb yt rasruwrkvr cwbp qmbm pmi hrxb kj djnlb bpmb bpr xjhhjcwko wi bpr sujsru msshwvmbwjk mkd wkbrusurbmbwjk w jxxru yt bprjuwri wk bpr
pjsr bpmb bpr riirkvr jx jqwkmcmk qmumbr cwhh urymwk wkbmvb)";

    array<int, 26> frequency = {};
    int totalLetters = 0;

    // Count each letter in the ciphertext.
    for (char character : ciphertext)
    {
        if (isalpha(static_cast<unsigned char>(character)))
        {
            char lowercaseLetter =
                tolower(static_cast<unsigned char>(character));

            frequency[lowercaseLetter - 'a']++;
            totalLetters++;
        }
    }

    cout << "Total number of letters: "
         << totalLetters << endl << endl;

    cout << left
         << setw(10) << "Letter"
         << setw(10) << "Count"
         << "Relative Frequency" << endl;

    cout << "----------------------------------------" << endl;

// Display the frequency of letters A through Z.
    for (int i = 0; i < 26; i++)
    {
    double relativeFrequency =
            static_cast<double>(frequency[i]) /
            totalLetters * 100.0;

    cout << left
             << setw(10) << static_cast<char>('A' + i)
             << setw(10) << frequency[i]
             << fixed << setprecision(2)
             << relativeFrequency << "%" << endl;
    }

    return 0;
}