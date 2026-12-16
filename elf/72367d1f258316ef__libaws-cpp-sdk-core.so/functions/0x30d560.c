// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::max_size 的调用。
// 名称：max_size
// 地址：0x30d560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
     ::max_size(void)

{
  max_size();
  return;
}
