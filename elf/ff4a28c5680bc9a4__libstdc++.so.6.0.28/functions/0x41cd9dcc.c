// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x24) 的值。
// 名称：do_decimal_point
// 地址：0x41cd9dcc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::do_decimal_point() const */

undefined4 __thiscall std::__cxx11::numpunct<wchar_t>::do_decimal_point(numpunct<wchar_t> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x24);
}
