// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::new_allocator 的调用。
// 名称：new_allocator
// 地址：0x989e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
     ::new_allocator(new_allocator *param_1)

{
  new_allocator(param_1);
  return;
}
