// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xc0d86
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::~_Vector_base() */

_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
* __thiscall
std::
_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::~_Vector_base(_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                *this)

{
  _M_deallocate(this,*(EditType **)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
