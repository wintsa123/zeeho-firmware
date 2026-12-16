// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：keyPressUp
// 地址：0x4ac0e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyPressUp() */

void __thiscall DashTheme01::keyPressUp(DashTheme01 *this)

{
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x214));
  this[0x220] = (DashTheme01)0x1;
  return;
}
