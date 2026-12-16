// 功能：通过过程链接表转发对 std::__cxx11::wstring::resize 的调用。
// 名称：resize
// 地址：0x41c98628
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::wstring::resize(wstring *this,uint param_1,wchar_t param_2)

{
  resize(this,param_1,param_2);
  return;
}
