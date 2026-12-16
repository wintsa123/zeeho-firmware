// 功能：发出 BleControl 的 signalFrontWheelLoss 信号。
// 名称：signalFrontWheelLoss
// 地址：0x41b8c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalFrontWheelLoss() */

void __thiscall BleControl::signalFrontWheelLoss(BleControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
