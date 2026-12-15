// 功能：通过过程链接表转发对 std::ctype::ctype 的调用。
// 名称：ctype
// 地址：0x41c98c70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<wchar_t>::ctype(ctype<wchar_t> *this,uint param_1)

{
  ctype(this,param_1);
  return;
}
