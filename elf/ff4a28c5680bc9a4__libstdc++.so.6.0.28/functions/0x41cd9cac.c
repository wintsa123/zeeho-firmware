// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x34) 的值。
// 名称：do_frac_digits
// 地址：0x41cd9cac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::do_frac_digits() const */

undefined4 __thiscall
std::__cxx11::moneypunct<wchar_t,false>::do_frac_digits(moneypunct<wchar_t,false> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x34);
}
