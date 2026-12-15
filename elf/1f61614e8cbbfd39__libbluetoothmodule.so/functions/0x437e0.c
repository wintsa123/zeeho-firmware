// 功能：发出 BlueToothModule 的 btCallStatesChange 信号。
// 名称：btCallStatesChange
// 地址：0x437e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btCallStatesChange(QByteArray, BtCallEvent) */

void BlueToothModule::btCallStatesChange(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
