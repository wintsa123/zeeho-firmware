// 功能：通过过程链接表转发对 std::ctype::ctype 的调用。
// 名称：ctype
// 地址：0x41c95f5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::ctype(ctype<char> *this,ushort *param_1,bool param_2,uint param_3)

{
  ctype(this,param_1,param_2,param_3);
  return;
}
