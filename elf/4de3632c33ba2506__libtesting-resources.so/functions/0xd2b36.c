// 功能：从 unique_ptr<ThreadLocal<vector<TraceInfo>>::ValueHolderFactory> 的内部元组第 1 项取出 default_delete<ThreadLocal<vector<TraceInfo>>::ValueHolderFactory> 删除器并返回其引用。
// 名称：__get_helper<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
// 地址：0xd2b36
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory>& std::__get_helper<1u,
   std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory>>(std::_Tuple_impl<1u,
   std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory>>&) */

default_delete *
std::
__get_helper<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
          (_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
           ::_M_head(param_1);
  return pdVar1;
}
