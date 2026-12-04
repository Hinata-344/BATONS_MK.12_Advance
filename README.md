# BATONS MK.12 — ADVANCE

4サーボの二足歩行ロボット。

<img src="images/main.jpg" width="420" alt="MK.12">

- 資料の日付: 2023-01-15
- 作者: 三好陽向 (Hinata Miyoshi)

## 概要

- 前進 / 後退 / 右旋回 / 左旋回
- 感情モーション: sad / wave / esc(逃げ)
- 足裏はグルーガンで滑り止め
- 赤外線リモコン操作

## 操作

市販のテレビ用赤外線リモコン(ELECOM ERC-TV01SBK-MU)

| キー | 動作 |
|---|---|
| 2 / 8 | 前進 / 後退 |
| 4 / 6 | 左旋回 / 右旋回 |
| 5 | ホーム姿勢 |
| 11 | sad |
| 入力切換 | wave |
| 音量 + | jump |
| 電源 | escape → ホーム |

## ハードウェア

| 項目 | 内容 |
|---|---|
| 赤外線受信 | D5 |
| ブザー | D6(コード上は無効化) |
| サーボ | 右足首 D8 / 左足首 D9 / 右脚 D10 / 左脚 D11 |

## プログラム

- [`firmware/Advance/Advance.ino`](firmware/Advance/Advance.ino) — 歩行とモーション

使用ライブラリ: IRremote, Servo

> IRremote は `decode(&results)` を使う旧API(2.x系の書き方)。新しい版ではそのままコンパイルできない。

Pagesで保管していたコードを `.ino` に書き出したもの。再ビルドは未確認。

## 3Dモデル

- [`models/Advance.stl`](models/Advance.stl)

## ギャラリー

<img src="images/01.jpg" width="420">
<img src="images/02.jpg" width="420">
<img src="images/03.jpg" width="420">
<img src="images/04.jpg" width="420">

## BATONSシリーズ

[MK.1](https://github.com/Hinata-344/BATONS_MK.1_FOS) / [MK.2](https://github.com/Hinata-344/BATONS_MK.2) / [MK.3](https://github.com/Hinata-344/BATONS_MK.3_MAICR) / [MK.4](https://github.com/Hinata-344/BATONS_MK.4_QWPR) / [MK.5](https://github.com/Hinata-344/BATONS_MK.5_Tricycle) / [MK.6](https://github.com/Hinata-344/BATONS_MK.6_QuickBlast) / [MK.7](https://github.com/Hinata-344/BATONS_MK.7_RhinoBike) / [MK.8](https://github.com/Hinata-344/BATONS_MK.8_BigLion) / [MK.9](https://github.com/Hinata-344/BATONS_MK.9_TankGun) / [MK.10](https://github.com/Hinata-344/BATONS_MK.10_WildRush) / [MK.11](https://github.com/Hinata-344/BATONS_MK.11_Diablo) / **MK.12** / [MK.13](https://github.com/Hinata-344/BATONS_MK.13_TinyCompanion) / [MK.14](https://github.com/Hinata-344/BATONS_MK.14_Tony2) / [MK.15](https://github.com/Hinata-344/BATONS_MK.15_RollingShell) / [MK.16](https://github.com/Hinata-344/BATONS_MK.16_SparkleChaser) / [MK.17](https://github.com/Hinata-344/BATONS_MK.17_Beak) / [MK.18](https://github.com/Hinata-344/BATONS_MK.18_Gobbler) / [MK.19](https://github.com/Hinata-344/BATONS_MK.19)
