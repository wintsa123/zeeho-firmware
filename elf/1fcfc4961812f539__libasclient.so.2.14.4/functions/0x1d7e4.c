// 功能：通过过程链接表转发对 AudioRingBuffer::getReadBuffer 的调用。
// 名称：getReadBuffer
// 地址：0x1d7e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioRingBuffer::getReadBuffer(AudioRingBuffer *this,uint *param_1)

{
  getReadBuffer(this,param_1);
  return;
}
