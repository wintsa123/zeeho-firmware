// 功能：返回表达式 (*(uint *)(this + 0x14) & 5) != 0 的值。
// 名称：operator!
// 地址：0x41cea8c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall std::ios::operator!(ios *this)

{
  return (*(uint *)(this + 0x14) & 5) != 0;
}
