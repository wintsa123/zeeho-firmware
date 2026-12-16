// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：keyReleaseUp
// 地址：0x4ac2e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyReleaseUp() */

void __thiscall DashTheme01::keyReleaseUp(DashTheme01 *this)

{
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x210));
  this[0x220] = (DashTheme01)0x0;
  return;
}
