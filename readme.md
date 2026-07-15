## GIỚI THIỆU

__Đề bài__: Game Tetris

__Sản phẩm:__
1. Hiển thị giao diện đồ họa với màn hình TFT 240x320 thông qua bộ điều khiển LTDC của board
2. Điều khiển trò chơi bằng phím cứng: cho phép di chuyển các khối sang trái/phải, xoay, rơi
3. Quản lý lưới, phát hiện va chạm, kiểm tra và xóa hàng đầy
4. Chia cấp độ trò chơi với 3 mức easy, medium, hard
5. Hiển thị điểm số, ghi điểm số cao nhất vào flash

![Ảnh minh họa dự án Tetris Game với STM32](./tetris.jpg)

## MÔI TRƯỜNG HOẠT ĐỘNG

- Board: STM32F429I-DISC1 (STM32F429ZIT6)
- Màn hình TFT cảm ứng tích hợp trên kit
- 4 nút nhấn ngoại vi, ngắt EXTI + pull-up
- Buzzer (PC3) cho phản hồi âm thanh (nút / ghi điểm / game over)

## SO ĐỒ SCHEMATIC
![image](./Schematic.png)

### TÍCH HỢP HỆ THỐNG

* Phần cứng
|Thành phần|Vai trò|
  |--|--|
  |STM32F429ZIT6|Bo mạch điều khiển chính, xử lý toàn bộ logic game và giao tiếp phần cứng|
  |Màn hình LCD|Hiển thị giao diện trò chơi Tetris và nhận thao tác Start qua cảm ứng|
  |4 nút nhấn|Điều khiển trò chơi (di chuyển khối Tetris, xoay, thả nhanh)|
  |Buzzer|Phản hồi âm thanh qua chân PC3|
  |Breadboard + dây nối|Tạo mạch kết nối phần cứng giữa các thiết bị|

* Phần mềm
|Thành phần|Vai trò|
  |--|--|
  |Firmware chính (C/C++)|Điều khiển game logic, xử lý ngắt nút, buzzer, flash|
  |TouchGFX|Thiết kế giao diện game|
  |STM32CubeIDE|Môi trường phát triển, biên dịch và nạp chương trình|
  |EasyEDA|Thiết kế Schematic|

### ÁNH XẠ NÚT NHẤN

|Chân MCU|Tín hiệu|Hành động|
|--|--|--|
|PB12|Left|Di chuyển khối sang trái|
|PB13|Right|Di chuyển khối sang phải|
|PG2|Rotate|Xoay khối|
|PG3|Down|Thả nhanh khối|
|PC3|Buzzer|Phản hồi âm thanh|
