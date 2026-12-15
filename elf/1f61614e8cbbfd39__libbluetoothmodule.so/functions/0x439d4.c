// 功能：发出 BlueToothModule 的 btSendPlayBackTImeInfo 信号。
// 名称：btSendPlayBackTImeInfo
// 地址：0x439d4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendPlayBackTImeInfo() */

void __thiscall BlueToothModule::btSendPlayBackTImeInfo(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,(void **)0x0);
  return;
}
