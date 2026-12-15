// 功能：通过过程链接表转发对 std::allocator_traits::select_on_container_copy_construction 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x93ea4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__cxx11::string>>::
     select_on_container_copy_construction(allocator *param_1)

{
  select_on_container_copy_construction(param_1);
  return;
}
