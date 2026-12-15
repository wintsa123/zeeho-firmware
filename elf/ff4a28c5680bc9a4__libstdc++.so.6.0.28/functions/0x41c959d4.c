// 功能：通过过程链接表转发对 std::string::copy 的调用。
// 名称：copy
// 地址：0x41c959d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::copy(string *this,char *param_1,uint param_2,uint param_3)

{
  copy(this,param_1,param_2,param_3);
  return;
}
