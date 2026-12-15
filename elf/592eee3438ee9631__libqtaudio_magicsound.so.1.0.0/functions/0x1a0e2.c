// 功能：实现 availableData：处理相关业务逻辑；调用 RingBuffer::availableData，返回处理结果。
// 名称：availableData
// 地址：0x1a0e2
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::availableData() const */

int __thiscall RingBuffer::availableData(RingBuffer *this)

{
  return *(int *)(*(int *)(this + 8) + 0xc) + *(int *)this + *(int *)(this + 8);
}
