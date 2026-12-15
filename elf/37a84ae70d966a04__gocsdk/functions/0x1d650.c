// 功能：通过过程链接表转发对 std::string::assign 的调用。
// 名称：assign
// 地址：0x1d650
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::string::assign(string *param_1)

{
  assign(param_1);
  return;
}
