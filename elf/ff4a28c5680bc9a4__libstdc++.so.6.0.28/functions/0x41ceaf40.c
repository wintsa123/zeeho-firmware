// 功能：返回表达式 *(uint *)(this + 0x14) & 1 的值。
// 名称：bad
// 地址：0x41ceaf40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::bad() const */

uint __thiscall std::wios::bad(wios *this)

{
  return *(uint *)(this + 0x14) & 1;
}
