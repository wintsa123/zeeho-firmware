// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x29d094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::append(wchar_t const*) */

void __thiscall std::wstring::append(wstring *this,wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  append(this,param_1,sVar1);
  return;
}
