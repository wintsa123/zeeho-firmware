// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 8) + 0x12) 的值。
// 名称：do_thousands_sep
// 地址：0x41ccff54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::do_thousands_sep() const */

undefined1 __thiscall
std::__cxx11::moneypunct<char,false>::do_thousands_sep(moneypunct<char,false> *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x12);
}
