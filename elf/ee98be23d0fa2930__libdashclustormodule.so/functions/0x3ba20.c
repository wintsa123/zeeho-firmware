// 功能：BleControl：启动 KeepLoseRear。
// 名称：startKeepLoseRear
// 地址：0x3ba20
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::startKeepLoseRear() */

void __thiscall BleControl::startKeepLoseRear(BleControl *this)

{
  if (*(int *)(this + 0x54) == 0) {
    return;
  }
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x54));
  return;
}
