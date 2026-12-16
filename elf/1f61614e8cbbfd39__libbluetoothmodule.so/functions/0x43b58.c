// 功能：发出 BlueToothModule 的 btSendChangePathResult 信号。
// 名称：btSendChangePathResult
// 地址：0x43b58
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendChangePathResult(char) */

void BlueToothModule::btSendChangePathResult(char param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(int)param_1,(QMetaObject *)&staticMetaObject,0x13,&local_10);
  return;
}
