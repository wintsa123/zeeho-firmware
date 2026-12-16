// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::max_size 的调用。
// 名称：max_size
// 地址：0x97238
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
     ::max_size(void)

{
  max_size();
  return;
}
