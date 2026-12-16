// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x41d19014
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*) */

void __thiscall std::__cxx11::wstring::operator=(wstring *this,wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  _M_replace(this,0,*(uint *)(this + 4),param_1,sVar1);
  return;
}
