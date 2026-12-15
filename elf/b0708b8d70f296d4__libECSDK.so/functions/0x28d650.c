// 功能：将调用转交给 _M_append。
// 名称：operator+=
// 地址：0x28d650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&) */

void __thiscall std::__cxx11::wstring::operator+=(wstring *this,wstring *param_1)

{
  _M_append(this,*(wchar_t **)param_1,*(uint *)(param_1 + 4));
  return;
}
