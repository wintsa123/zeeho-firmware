// 功能：返回表达式 *(int *)(this + 8) + *(int *)this 的值。
// 名称：raw
// 地址：0x5ca06
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IoBuffer::raw() */

int __thiscall IoBuffer::raw(IoBuffer *this)

{
  return *(int *)(this + 8) + *(int *)this;
}
