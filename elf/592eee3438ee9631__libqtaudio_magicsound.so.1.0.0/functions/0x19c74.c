// 功能：构造 RingBuffer 对象。
// 名称：RingBuffer
// 地址：0x19c74
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::RingBuffer() */

void __thiscall RingBuffer::RingBuffer(RingBuffer *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  return;
}
