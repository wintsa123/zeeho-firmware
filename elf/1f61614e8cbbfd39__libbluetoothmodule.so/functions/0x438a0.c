// 功能：发出 BlueToothModule 的 btPhoneServiceStates 信号。
// 名称：btPhoneServiceStates
// 地址：0x438a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneServiceStates(bool) */

void BlueToothModule::btPhoneServiceStates(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
