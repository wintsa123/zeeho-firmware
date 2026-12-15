// 功能：BleControl：更新 速度。
// 名称：updateSpeed
// 地址：0x3ba40
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::updateSpeed(int) */

void __thiscall BleControl::updateSpeed(BleControl *this,int param_1)

{
  *(int *)(this + 0x6c) = param_1;
  if (param_1 < 0x96) {
    if (*(int *)(this + 0x50) != 0) {
      QTimer::stop();
    }
    if (*(int *)(this + 0x54) != 0) {
      QTimer::stop();
    }
    DAT_00069644 = '\0';
  }
  else if ((DAT_00069644 == '\0') && (this[0x74] != (BleControl)0x0)) {
    DAT_00069644 = 1;
    startKeepLoseFront(this);
    startKeepLoseRear(this);
    return;
  }
  return;
}
