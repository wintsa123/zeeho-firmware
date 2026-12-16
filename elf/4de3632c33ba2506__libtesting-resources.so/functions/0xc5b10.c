// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xc5b10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >,
   std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > >::_Vector_impl::~_Vector_impl()
    */

_Vector_impl * __thiscall
std::
_Vector_base<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::~allocator((allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                *)this);
  return this;
}
