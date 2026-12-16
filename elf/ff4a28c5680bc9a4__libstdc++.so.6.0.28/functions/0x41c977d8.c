// 功能：通过过程链接表转发对 std::wstring::reserve 的调用。
// 名称：reserve
// 地址：0x41c977d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::reserve(wstring *this,uint param_1)

{
  reserve(this,param_1);
  return;
}
