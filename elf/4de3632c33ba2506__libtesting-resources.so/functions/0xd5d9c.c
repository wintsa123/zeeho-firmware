// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xd5d9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::~_Vector_base() */

_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> * __thiscall
std::_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
~_Vector_base(_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
              *this)

{
  _M_deallocate(this,*(TraceInfo **)this,*(int *)(this + 8) - *(int *)this >> 5);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
