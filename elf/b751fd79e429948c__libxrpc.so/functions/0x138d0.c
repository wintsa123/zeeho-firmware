// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：memory
// 地址：0x138d0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::memory() */

undefined4 __thiscall Parameter::memory(Parameter *this)

{
  return *(undefined4 *)(this + 4);
}
