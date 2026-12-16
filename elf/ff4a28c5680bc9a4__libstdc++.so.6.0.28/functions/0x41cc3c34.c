// 功能：将调用转交给 __towlower_l。
// 名称：do_tolower
// 地址：0x41cc3c34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_tolower(wchar_t) const */

void __thiscall std::ctype<wchar_t>::do_tolower(ctype<wchar_t> *this,wchar_t param_1)

{
  __towlower_l(param_1,*(undefined4 *)(this + 8));
  return;
}
