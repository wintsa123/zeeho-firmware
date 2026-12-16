// 功能：返回表达式 (*(uint *)(this + 0x14) & 3) >> 1 的值。
// 名称：eof
// 地址：0x41ceaf28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::eof() const */

uint __thiscall std::wios::eof(wios *this)

{
  return (*(uint *)(this + 0x14) & 3) >> 1;
}
