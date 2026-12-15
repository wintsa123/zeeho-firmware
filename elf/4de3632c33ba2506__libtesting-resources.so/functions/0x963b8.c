// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::TestInfo*const&>
// 地址：0x963b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestInfo ** std::forward<testing::TestInfo*const&>(type *param_1)

{
  TestInfo **ppTVar1;

  ppTVar1 = forward<testing::TestInfo*const&>(param_1);
  return ppTVar1;
}
