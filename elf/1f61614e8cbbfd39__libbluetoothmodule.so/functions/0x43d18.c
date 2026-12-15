// 功能：发出 BlueToothModule 的 btHfpDisconnect 信号。
// 名称：btHfpDisconnect
// 地址：0x43d18
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btHfpDisconnect() */

void __thiscall BlueToothModule::btHfpDisconnect(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1c,(void **)0x0);
  return;
}
