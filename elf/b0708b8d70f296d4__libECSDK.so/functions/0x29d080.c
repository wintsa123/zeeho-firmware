// 功能：将调用转交给 append。
// 名称：operator+=
// 地址：0x29d080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<wchar_t>) */

void __thiscall std::wstring::operator+=(wstring *this,wchar_t *param_2,uint param_3)

{
  append(this,param_2,param_3);
  return;
}
