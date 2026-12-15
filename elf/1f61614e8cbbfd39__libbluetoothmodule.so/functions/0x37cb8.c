// 功能：将调用转交给 BTAudioCBK。
// 名称：BTAudioCBK
// 地址：0x37cb8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to btServiceaAudioCbk::BTAudioCBK(spbt::_BTAddr*, spbt::BTAudioEventType,
   void*) */

void __thiscall btServiceaAudioCbk::BTAudioCBK(btServiceaAudioCbk *this)

{
  BTAudioCBK(this + -8);
  return;
}
