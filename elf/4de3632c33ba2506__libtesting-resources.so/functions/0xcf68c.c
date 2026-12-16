// 功能：调用 __relocate_a 将 vector<testing::internal::TraceInfo> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xcf68c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_S_do_relocate(testing::internal::TraceInfo*, testing::internal::TraceInfo*,
   testing::internal::TraceInfo*, std::allocator<testing::internal::TraceInfo>&,
   std::integral_constant<bool, true>) */

TraceInfo *
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_S_do_relocate(TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  TraceInfo *pTVar1;

  pTVar1 = __relocate_a<testing::internal::TraceInfo*,testing::internal::TraceInfo*,std::allocator<testing::internal::TraceInfo>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
