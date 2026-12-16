// 功能：发出 BlueToothModule 的 btSendTrackChange 信号。
// 名称：btSendTrackChange
// 地址：0x43a54
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendTrackChange() */

void __thiscall BlueToothModule::btSendTrackChange(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe,(void **)0x0);
  return;
}
