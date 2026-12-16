// 功能：析构 btServiceaAudioCbk 对象。
// 名称：~btServiceaAudioCbk
// 地址：0x3767c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::~btServiceaAudioCbk() */

btServiceaAudioCbk * __thiscall btServiceaAudioCbk::~btServiceaAudioCbk(btServiceaAudioCbk *this)

{
  ~btServiceaAudioCbk(this);
  operator_delete(this);
  return this;
}
