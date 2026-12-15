// 功能：构造并返回 allocator<double> 的副本（allocator_traits 的默认复制构造实现）。
// 名称：select_on_container_copy_construction
// 地址：0xd4560
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<double>
   >::select_on_container_copy_construction(std::allocator<double> const&) */

allocator *
std::allocator_traits<std::allocator<double>>::select_on_container_copy_construction
          (allocator *param_1)

{
  allocator<double>::allocator(param_1);
  return param_1;
}
