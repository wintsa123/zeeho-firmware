// 功能：通过过程链接表转发对 std::__throw_system_error 的调用。
// 名称：__throw_system_error
// 地址：0x1607ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_system_error(int param_1)

{
  __throw_system_error(param_1);
  return;
}
