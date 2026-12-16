// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<testing::Environment**>,testing::Environment**>
// 地址：0x95404
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment ** std::copy<std::move_iterator<testing::Environment**>,testing::Environment**>(void)

{
  Environment **ppEVar1;

  ppEVar1 = copy<std::move_iterator<testing::Environment**>,testing::Environment**>();
  return ppEVar1;
}
