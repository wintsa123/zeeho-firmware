// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xbd72a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<testing::internal::edit_distance::EditType>::~allocator
            ((allocator<testing::internal::edit_distance::EditType> *)this);
  return this;
}
