// 功能：通过过程链接表转发对 std::wstring::push_back 的调用。
// 名称：push_back
// 地址：0xe1768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::push_back(wstring *this,wchar_t param_1)

{
  push_back(this,param_1);
  return;
}
