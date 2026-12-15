// 功能：实现 select_on_container_copy_construction：查询、读取或获取所需数据；调用 allocator。
// 名称：select_on_container_copy_construction
// 地址：0x2f5e6e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >
   >::select_on_container_copy_construction(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > const&) */

allocator *
std::
allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::select_on_container_copy_construction(allocator *param_1)

{
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
  ::allocator(param_1);
  return param_1;
}
