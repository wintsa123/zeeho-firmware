// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x28c924
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&) */

wstring * __thiscall std::__cxx11::wstring::operator=(wstring *this,wstring *param_1)

{
  _M_assign(this,param_1);
  return this;
}
