#include <iostream>
#include <string>
#include <cstdlib>  // rand()
#include <ctime>    // time()

using namespace std;

int main() {
    // 初期化
    srand((unsigned)time(NULL)); // 乱数の種

    int playerHP = 100;
    int enemyHP = 50;

    cout << "勇者 vs スライム の戦いが始まった!" << endl;

    // 戦闘ループ
    while (playerHP > 0 && enemyHP > 0) {
        // プレイヤーの攻撃
        int damage = rand() % 20 + 5; // 5〜24ダメージ
        enemyHP -= damage;
        cout << "勇者の攻撃!" << damage << " のダメージ!(スライムHP: " << max(0, enemyHP) << ")" << endl;

        if (enemyHP <= 0) break;

        // 敵の攻撃
        damage = rand() % 10 + 3; // 3〜12ダメージ
        playerHP -= damage;
        cout << "スライムの攻撃! " << damage << " のダメージ! (勇者HP: " << max(0, playerHP) << ")" << endl;
    }

    // 勝敗判定
    if (playerHP > 0) {
        cout << "勇者はスライムを倒した!" << endl;
    }
    else {
        cout << "勇者は倒れてしまった..." << endl;
    }

    return 0;
}
