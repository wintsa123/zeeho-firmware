// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::new_allocator 的调用。
// 名称：new_allocator
// 地址：0x16d5d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
     new_allocator(new_allocator *param_1)

{
  new_allocator(param_1);
  return;
}
