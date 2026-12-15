// 功能：通过过程链接表转发对 RingBuffer::write 的调用。
// 名称：write
// 地址：0x177ec
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall RingBuffer::write(RingBuffer *this,char *param_1,int param_2)

{
  write(this,param_1,param_2);
  return;
}
