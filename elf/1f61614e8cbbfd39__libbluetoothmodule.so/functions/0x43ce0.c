// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btConnectStatesChange
// 地址：0x43ce0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btConnectStatesChange(QByteArray, BtProfileType, BtConnState) */

void __thiscall
BlueToothModule::btConnectStatesChange
          (BlueToothModule *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 uStack_14;
  undefined4 *local_10;
  undefined4 *local_c;

  local_18 = (void *)0x0;
  local_10 = &uStack_1c;
  local_c = &local_20;
  local_20 = param_4;
  uStack_1c = param_3;
  uStack_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1b,&local_18);
  return;
}
