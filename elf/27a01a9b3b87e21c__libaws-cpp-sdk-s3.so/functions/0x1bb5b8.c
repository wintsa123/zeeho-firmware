// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::max_size 的调用。
// 名称：max_size
// 地址：0x1bb5b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
     ::max_size(void)

{
  max_size();
  return;
}
