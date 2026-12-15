// 功能：通过过程链接表转发对 std::invalid_argument::invalid_argument 的调用。
// 名称：invalid_argument
// 地址：0x41c967a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::invalid_argument::invalid_argument(invalid_argument *this,char *param_1)

{
  invalid_argument(this,param_1);
  return;
}
