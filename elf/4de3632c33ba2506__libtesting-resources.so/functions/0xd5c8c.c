// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xd5c8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<testing::internal::TraceInfo>::~allocator
            ((allocator<testing::internal::TraceInfo> *)this);
  return this;
}
