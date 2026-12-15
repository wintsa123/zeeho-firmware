// 功能：wstring：访问内部数据指针。
// 名称：_M_data
// 地址：0x41d18354
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_data(wchar_t*) */

void __thiscall std::__cxx11::wstring::_M_data(wstring *this,wchar_t *param_1)

{
  *(wchar_t **)this = param_1;
  return;
}
