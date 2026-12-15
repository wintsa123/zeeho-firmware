// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::TestSuite*>
// 地址：0x9b564
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestSuite ** std::forward<testing::TestSuite*>(type *param_1)

{
  TestSuite **ppTVar1;

  ppTVar1 = forward<testing::TestSuite*>(param_1);
  return ppTVar1;
}
