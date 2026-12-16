// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
// 地址：0x938a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TraceInfo *
std::
uninitialized_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
          (void)

{
  TraceInfo *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
                     ();
  return pTVar1;
}
