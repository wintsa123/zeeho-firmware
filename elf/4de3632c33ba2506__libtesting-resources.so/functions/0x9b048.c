// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
// 地址：0x9b048
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestInfo ** std::copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>(void)

{
  TestInfo **ppTVar1;

  ppTVar1 = copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>();
  return ppTVar1;
}
