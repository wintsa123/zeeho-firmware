// 功能：通过过程链接表转发对 IoBuffer::size 的调用。
// 名称：size
// 地址：0x4b650
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall IoBuffer::size(IoBuffer *this)

{
  size(this);
  return;
}
