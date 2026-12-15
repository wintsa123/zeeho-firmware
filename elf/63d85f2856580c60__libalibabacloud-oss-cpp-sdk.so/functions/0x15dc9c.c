// 功能：通过过程链接表转发对 std::__throw_bad_function_call 的调用。
// 名称：__throw_bad_function_call
// 地址：0x15dc9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_function_call(void)

{
  __throw_bad_function_call();
  return;
}
