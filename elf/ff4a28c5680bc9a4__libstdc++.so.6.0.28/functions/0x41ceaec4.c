// 功能：返回表达式 (*(uint *)(this + 0x14) & 5) != 0 的值。
// 名称：operator!
// 地址：0x41ceaec4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall std::wios::operator!(wios *this)

{
  return (*(uint *)(this + 0x14) & 5) != 0;
}
