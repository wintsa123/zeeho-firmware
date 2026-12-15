// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<void**>,void**>
// 地址：0x165a84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::uninitialized_copy<std::move_iterator<void**>,void**>(void)

{
  void **ppvVar1;

  ppvVar1 = uninitialized_copy<std::move_iterator<void**>,void**>();
  return ppvVar1;
}
