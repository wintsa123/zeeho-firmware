// 功能：返回表达式 *(int *)(this + 0x10) - *(int *)(this + 0xc) 的值。
// 名称：size
// 地址：0x138c8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::size() */

int __thiscall Parameter::size(Parameter *this)

{
  return *(int *)(this + 0x10) - *(int *)(this + 0xc);
}
