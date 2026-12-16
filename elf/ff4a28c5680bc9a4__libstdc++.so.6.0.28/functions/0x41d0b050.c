// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x14) 的值。
// 名称：do_decimal_point
// 地址：0x41d0b050
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_decimal_point() const */

undefined4 __thiscall
std::moneypunct<wchar_t,false>::do_decimal_point(moneypunct<wchar_t,false> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x14);
}
