// 功能：将调用转交给 __towupper_l。
// 名称：do_toupper
// 地址：0x41cc3bfc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_toupper(wchar_t) const */

void __thiscall std::ctype<wchar_t>::do_toupper(ctype<wchar_t> *this,wchar_t param_1)

{
  __towupper_l(param_1,*(undefined4 *)(this + 8));
  return;
}
