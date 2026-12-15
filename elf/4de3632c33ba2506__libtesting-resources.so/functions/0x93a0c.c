// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
// 地址：0x93a0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestEventListener **
std::copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>(void)

{
  TestEventListener **ppTVar1;

  ppTVar1 = copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>();
  return ppTVar1;
}
