// 功能：通过过程链接表转发对 RingBuffer::resize 的调用。
// 名称：resize
// 地址：0x17580
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void RingBuffer::resize(int param_1)

{
  resize(param_1);
  return;
}
