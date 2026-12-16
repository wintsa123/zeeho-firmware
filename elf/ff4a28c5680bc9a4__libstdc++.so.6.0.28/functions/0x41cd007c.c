// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 8) + 0x24) 的值。
// 名称：do_decimal_point
// 地址：0x41cd007c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::do_decimal_point() const */

undefined1 __thiscall std::__cxx11::numpunct<char>::do_decimal_point(numpunct<char> *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x24);
}
