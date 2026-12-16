// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::Environment*const&>
// 地址：0x967cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment ** std::forward<testing::Environment*const&>(type *param_1)

{
  Environment **ppEVar1;

  ppEVar1 = forward<testing::Environment*const&>(param_1);
  return ppEVar1;
}
