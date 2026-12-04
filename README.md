# ドラクエIII HD-2D版 自動レベル上げマクロ

Nintendo Switch 版『ドラゴンクエストIII そして伝説へ…』で、左右移動と A ボタン入力を繰り返す Arduino スケッチです。フィールドでのエンカウントと戦闘中の決定入力を自動化します。

## 用意するもの

- Arduino Leonardo または ATmega32U4 搭載の Pro Micro
- ボードに合ったデータ通信対応 USB ケーブル
- Switch 本体の USB-C 端子につなぐ場合は、データ通信対応の USB 変換アダプター
- Arduino IDE

## Arduino に書き込む

1. Leonardo を使う場合は、Arduino IDE のボードマネージャーで `Arduino AVR Boards` の **1.8.3** を選んでインストールします。現行の 1.8.8 では `ArduinoSTL` とリンク時に衝突します。
2. ライブラリマネージャーで `ArduinoSTL` の **1.3.3** をインストールします。
3. [SwitchControlLibrary v1.0.0 の ZIP](https://github.com/celclow/SwitchControlLibrary/archive/refs/tags/v1.0.0.zip) をダウンロードし、Arduino IDE の「スケッチ → ライブラリをインクルード → .ZIP 形式のライブラリをインストール」から追加します。このスケッチは v1.0.0 の API を使用します。
4. [ライブラリの設定手順](https://github.com/celclow/SwitchControlLibrary/tree/v1.0.0#使い方)に沿って、選んだボードの USB VID を `0x0f0d`、PID を `0x0092` に設定します。`boards.txt` の場所と設定項目はボードパッケージによって異なります。
5. リポジトリをクローンするか ZIP でダウンロードし、[DQ3_auto_leveling.ino](DQ3_auto_leveling/DQ3_auto_leveling.ino) を Arduino IDE で開きます。使用中のボードとポートを選んで書き込みます。

## ゲームで使う

1. 左右に障害物がなく、敵が出現するフィールドにキャラクターを移動させます。
2. 戦闘スピードを「超はやい」、難易度を「楽ちんプレイ」に設定します。
3. Arduino を携帯モードの Switch に USB 接続します。入力が始まったら、キャラクターが左右に動き、戦闘が進むことを確認します。
4. 停止するときは Arduino を取り外します。

接続中は同じ入力を繰り返します。メニューや別の画面を操作する前に Arduino を取り外してください。

## 入力間隔を調整する

| 設定 | 初期値 | 動作 |
| --- | ---: | --- |
| `kButtonHoldMs` | 100 ms | A ボタンを押す長さ |
| `kButtonReleaseMs` | 100 ms | A ボタンを離してから移動入力を送るまでの待ち時間 |
| `kMoveMs` | 200 ms | 右入力から左入力まで、および左入力から次の A ボタン入力までの待ち時間 |
