// 功能：通过过程链接表转发对 std::underflow_error::underflow_error 的调用。
// 名称：underflow_error
// 地址：0x41c97130
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::underflow_error::underflow_error(underflow_error *this,char *param_1)

{
  underflow_error(this,param_1);
  return;
}
