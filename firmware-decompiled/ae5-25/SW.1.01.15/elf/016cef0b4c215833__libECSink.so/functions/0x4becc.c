// 功能：通过过程链接表转发对 IoBuffer::IoBuffer 的调用。
// 名称：IoBuffer
// 地址：0x4becc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall IoBuffer::IoBuffer(IoBuffer *this,uint param_1)

{
  IoBuffer(this,param_1);
  return;
}
