// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x41d199f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_last_of(wchar_t, unsigned int) const */

void std::__cxx11::wstring::find_last_of(wchar_t param_1,uint param_2)

{
  uint in_r2;

  rfind((wstring *)param_1,param_2,in_r2);
  return;
}
