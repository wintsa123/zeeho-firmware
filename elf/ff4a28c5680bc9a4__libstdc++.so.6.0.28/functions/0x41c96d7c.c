// 功能：通过过程链接表转发对 std::wstring::push_back 的调用。
// 名称：push_back
// 地址：0x41c96d7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::push_back(wstring *this,wchar_t param_1)

{
  push_back(this,param_1);
  return;
}
