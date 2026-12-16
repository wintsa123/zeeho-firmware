// 功能：通过过程链接表转发对 std::wstring::rfind 的调用。
// 名称：rfind
// 地址：0xe9b5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::rfind(wstring *this,wchar_t param_1,uint param_2)

{
  rfind(this,param_1,param_2);
  return;
}
