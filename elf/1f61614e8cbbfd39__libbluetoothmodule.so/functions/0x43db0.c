// 功能：发出 BlueToothModule 的 btSendLocalAddress 信号。
// 名称：btSendLocalAddress
// 地址：0x43db0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendLocalAddress(QByteArray) */

void __thiscall BlueToothModule::btSendLocalAddress(BlueToothModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1f,&local_10);
  return;
}
