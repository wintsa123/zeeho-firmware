// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<void*>
// 地址：0x16ad94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::forward<void*>(type *param_1)

{
  void **ppvVar1;

  ppvVar1 = forward<void*>(param_1);
  return ppvVar1;
}
