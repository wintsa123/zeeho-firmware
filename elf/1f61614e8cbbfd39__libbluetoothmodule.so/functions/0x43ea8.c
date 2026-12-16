// 功能：发出 BlueToothModule 的 btSendAddress 信号。
// 名称：btSendAddress
// 地址：0x43ea8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendAddress(_BTAddr) */

void BlueToothModule::btSendAddress(QObject *param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x24,apvStack_210 + 0x80);
  return;
}
