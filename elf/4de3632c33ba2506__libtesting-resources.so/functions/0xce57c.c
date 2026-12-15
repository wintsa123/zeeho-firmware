// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xce57c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >
   >::max_size(std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > const&) */

undefined4
std::
allocator_traits<std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
::max_size(allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
          ::max_size();
  return uVar1;
}
