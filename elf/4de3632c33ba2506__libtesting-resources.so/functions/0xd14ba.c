// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xd14ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory> >::_Tuple_impl() */

_Tuple_impl<0u,testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
* __thiscall
std::
_Tuple_impl<0u,testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
::_Tuple_impl(_Tuple_impl<0u,testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
              *this)

{
  _Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
  ::_Tuple_impl((_Tuple_impl<1u,std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>>
                 *)this);
  _Head_base<0u,testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory*,false>
  ::_Head_base((_Head_base<0u,testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory*,false>
                *)this);
  return this;
}
