// 功能：wstring：访问内部数据指针。
// 名称：_M_data
// 地址：0x29b990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_M_data(wchar_t*) */

wchar_t * __thiscall std::wstring::_M_data(wstring *this,wchar_t *param_1)

{
  *(wchar_t **)this = param_1;
  return param_1;
}
