// 功能：wstring：查找 first_of。
// 名称：find_first_of
// 地址：0x28daac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_first_of(wchar_t, unsigned int) const */

void __thiscall std::__cxx11::wstring::find_first_of(wstring *this,wchar_t param_1,uint param_2)

{
  find(this,param_1,param_2);
  return;
}
