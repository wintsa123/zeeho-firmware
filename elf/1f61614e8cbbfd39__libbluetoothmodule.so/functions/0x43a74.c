// 功能：发出 BlueToothModule 的 btSendPlayerList 信号。
// 名称：btSendPlayerList
// 地址：0x43a74
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendPlayerList(bool) */

void BlueToothModule::btSendPlayerList(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0xf,&local_10);
  return;
}
