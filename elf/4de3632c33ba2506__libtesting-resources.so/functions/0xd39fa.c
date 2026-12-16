// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0xd39fa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u,
   std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory>
   >::_M_head(std::_Tuple_impl<1u,
   std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory> >&) */

undefined4
std::
_Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
::_M_head(_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>,true>
          ::_M_head((_Head_base *)param_1);
  return uVar1;
}
