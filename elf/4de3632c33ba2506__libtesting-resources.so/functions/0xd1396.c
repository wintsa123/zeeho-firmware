// 功能：转发到 __uninitialized_copy<false>::__uninit_copy，把源迭代器区间搬到未初始化 testing::internal::TraceInfo 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
// 地址：0xd1396
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d13ac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TraceInfo*
   std::uninitialized_copy<std::move_iterator<testing::internal::TraceInfo*>,
   testing::internal::TraceInfo*>(std::move_iterator<testing::internal::TraceInfo*>,
   std::move_iterator<testing::internal::TraceInfo*>, testing::internal::TraceInfo*) */

TraceInfo *
std::
uninitialized_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TraceInfo *pTVar1;

  pTVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
