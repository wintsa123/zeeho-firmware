// 功能：发出 BtPhoneModule 的 btCallUISignal 信号。
// 名称：btCallUISignal
// 地址：0x46594
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::btCallUISignal(QByteArray) */

void __thiscall BtPhoneModule::btCallUISignal(BtPhoneModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
