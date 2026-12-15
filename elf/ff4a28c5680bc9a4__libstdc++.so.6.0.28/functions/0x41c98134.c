// 功能：通过过程链接表转发对 std::string::push_back 的调用。
// 名称：push_back
// 地址：0x41c98134
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::push_back(string *this,char param_1)

{
  push_back(this,param_1);
  return;
}
