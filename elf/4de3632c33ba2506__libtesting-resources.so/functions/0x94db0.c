// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<testing::internal::TraceInfo>
// 地址：0x94db0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo * std::__addressof<testing::internal::TraceInfo>(TraceInfo *param_1)

{
  TraceInfo *pTVar1;

  pTVar1 = __addressof<testing::internal::TraceInfo>(param_1);
  return pTVar1;
}
