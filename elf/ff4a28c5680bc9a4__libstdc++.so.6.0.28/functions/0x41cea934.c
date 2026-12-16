// 功能：返回表达式 (*(uint *)(this + 0x14) & 5) != 0 的值。
// 名称：fail
// 地址：0x41cea934
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::fail() const */

bool __thiscall std::ios::fail(ios *this)

{
  return (*(uint *)(this + 0x14) & 5) != 0;
}
