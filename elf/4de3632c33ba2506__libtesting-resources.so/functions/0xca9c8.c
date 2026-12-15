// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xca9c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >
   >::allocator(std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > const&) */

allocator *
std::
allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::allocator(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::new_allocator((new_allocator *)param_1);
  return param_1;
}
