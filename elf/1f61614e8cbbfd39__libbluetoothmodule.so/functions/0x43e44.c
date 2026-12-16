// 功能：发出 BlueToothModule 的 btSendHidConnected 信号。
// 名称：btSendHidConnected
// 地址：0x43e44
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendHidConnected(bool) */

void BlueToothModule::btSendHidConnected(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x22,&local_10);
  return;
}
