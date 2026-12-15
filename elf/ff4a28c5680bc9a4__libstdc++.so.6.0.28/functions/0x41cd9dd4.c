// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x28) 的值。
// 名称：do_thousands_sep
// 地址：0x41cd9dd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::do_thousands_sep() const */

undefined4 __thiscall std::__cxx11::numpunct<wchar_t>::do_thousands_sep(numpunct<wchar_t> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x28);
}
