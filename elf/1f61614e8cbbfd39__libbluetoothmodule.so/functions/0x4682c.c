// 功能：发出 btServiceaAudioCbk 的 btGetmusicInfo 信号。
// 名称：btGetmusicInfo
// 地址：0x4682c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::btGetmusicInfo() */

void __thiscall btServiceaAudioCbk::btGetmusicInfo(btServiceaAudioCbk *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
