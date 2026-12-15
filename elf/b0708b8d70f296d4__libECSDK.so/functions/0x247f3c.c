// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x18) 的值。
// 名称：do_thousands_sep
// 地址：0x247f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::do_thousands_sep() const */

undefined4 __thiscall
std::__cxx11::moneypunct<wchar_t,false>::do_thousands_sep(moneypunct<wchar_t,false> *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x18);
}
