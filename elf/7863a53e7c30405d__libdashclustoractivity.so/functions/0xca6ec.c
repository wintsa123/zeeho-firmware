// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：slots_clickBack
// 地址：0xca6ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slots_clickBack() */

void __thiscall DashTheme01::slots_clickBack(DashTheme01 *this)

{
  QTimer::stop();
  *(undefined4 *)(this + 0x7a8) = 0;
  keyClickBack(this);
  return;
}
