#include "../gui.hpp"
#include "../peripherals.hpp"
#include "../navigation.hpp"

namespace vb {

Result gui_dest_setup() {
  // メモ: 西岡のやつに似たものにする
  // メモ: dest_lon, dest_latに目的地を代入する
  dpy.fillScreen(ILI9341_BLACK);   //液晶画面全体を指定の色で塗りつぶす
  dpy.setTextColor(ILI9341_WHITE);  //文字の色は白
  dpy.setTextSize(5);
  dpy.setCursor(20,80);
  dpy.println("1   2   3");
  dpy.setCursor(20,120);
  dpy.println("4   5   6");
  dpy.setCursor(20,160);
  dpy.println("7   8   9");
  dpy.setCursor(20,200);
  dpy.println("    0");
  // クリアボタン描画
  dpy.drawRect(250, 200, 60, 40, ILI9341_WHITE);  // 枠
  dpy.setCursor(260, 210);
  dpy.setTextSize(2);
  dpy.print("CLR");
  
  return Result::Ok();
}

Result gui_dest_runtime() {
	int inputX = 20;
	int inputY = 30;
	char num = 0;

    // --- 右下クリアボタン判定 ---
    // あなたの座標データから右下の範囲を決定
    if (tch_x > 700 && tch_x < 1200 && tch_y > 400 && tch_y < 700) {
      // 入力欄を消す
      dpy.fillRect(0, 30, 320, 50, ILI9341_BLACK);
      inputX = 20;  // 位置リセット
      delay(200);
    }
  
    // --- 1 2 3 の行 ---
    if (tch_y > 2200 && tch_y < 2600) {
      if (tch_x > 3300 && tch_x < 4000) num = '1';
      else if (tch_x > 2000 && tch_x < 2600) num = '2';
      else if (tch_x > 700 && tch_x < 1200) num = '3';
    }

    // --- 4 5 6 の行 ---
    if (tch_y > 1500 && tch_y < 1900) {
      if (tch_x > 3300 && tch_x < 4000) num = '4';
      else if (tch_x > 2000 && tch_x < 2600) num = '5';
      else if (tch_x > 700 && tch_x < 1200) num = '6';
    }

    // --- 7 8 9 の行 ---
    if (tch_y > 900 && tch_y < 1300) {
      if (tch_x > 3300 && tch_x < 4000) num = '7';
      else if (tch_x > 2000 && tch_x < 2600) num = '8';
      else if (tch_x > 700 && tch_x < 1200) num = '9';
    }

    // --- 0 の行 ---
    if (tch_y > 400 && tch_y < 700) {
      if (tch_x > 2000 && tch_x < 2600) num = '0';
    }

    // --- 数字が判定されたら表示 ---
    if (num != 0) {
      dpy.setTextColor(ILI9341_WHITE);
      dpy.setTextSize(5);
      dpy.setCursor(inputX, inputY);
      dpy.print(num);

      inputX += 40;  // 次の数字を右にずらす
    }

    delay(150);
  return Result::Ok();
}

};
