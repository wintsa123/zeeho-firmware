// 功能：发出 BlueToothModule 的 btSendUidChange 信号。
// 名称：btSendUidChange
// 地址：0x43b24
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendUidChange(unsigned short) */

void BlueToothModule::btSendUidChange(ushort param_1)

{
  undefined1 local_12 [2];
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = local_12;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x12,&local_10);
  return;
}
