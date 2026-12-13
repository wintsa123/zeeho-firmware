// 功能：返回表达式 *(int *)(this + 0xc) - *(int *)(this + 8) 的值。
// 名称：size
// 地址：0x5ca24
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IoBuffer::size() */

int __thiscall IoBuffer::size(IoBuffer *this)

{
  return *(int *)(this + 0xc) - *(int *)(this + 8);
}
