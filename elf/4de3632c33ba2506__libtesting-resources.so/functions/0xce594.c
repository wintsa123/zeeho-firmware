// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0xce594
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >
   >::new_allocator(__gnu_cxx::new_allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > const&) */

new_allocator *
__gnu_cxx::
new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::new_allocator(new_allocator *param_1)

{
  return param_1;
}
