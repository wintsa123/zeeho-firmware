// 功能：WifiConnect slot_otaTimerFunc 中可见停止定时器、请求重绘。
// 名称：slot_otaTimerFunc
// 地址：0x158be0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_otaTimerFunc() */

void __thiscall WifiConnect::slot_otaTimerFunc(WifiConnect *this)

{
  undefined4 uVar1;

  QTimer::stop();
  QTimer::stop();
  if (this[0x1b1] == (WifiConnect)0x0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  *(undefined4 *)(this + 0x114) = uVar1;
  QWidget::update();
  return;
}
