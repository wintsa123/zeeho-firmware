// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::internal::TraceInfo_const&>
// 地址：0x9abe0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo * std::forward<testing::internal::TraceInfo_const&>(type *param_1)

{
  TraceInfo *pTVar1;

  pTVar1 = forward<testing::internal::TraceInfo_const&>(param_1);
  return pTVar1;
}
