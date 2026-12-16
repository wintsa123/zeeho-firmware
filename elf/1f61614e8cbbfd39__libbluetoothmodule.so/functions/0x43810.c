// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btPhoneVRStatesChange
// 地址：0x43810
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneVRStatesChange(BtVrEvent) */

void __thiscall BlueToothModule::btPhoneVRStatesChange(BlueToothModule *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
