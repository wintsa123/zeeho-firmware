// 功能：发出 BlueToothModule 的 btSendPlayMediaResult 信号。
// 名称：btSendPlayMediaResult
// 地址：0x43bc0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendPlayMediaResult(char) */

void BlueToothModule::btSendPlayMediaResult(char param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(int)param_1,(QMetaObject *)&staticMetaObject,0x15,&local_10);
  return;
}
