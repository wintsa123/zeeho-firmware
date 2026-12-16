// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x29d0cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::append(std::initializer_list<wchar_t>) */

void __thiscall std::wstring::append(wstring *this,wchar_t *param_2,uint param_3)

{
  append(this,param_2,param_3);
  return;
}
