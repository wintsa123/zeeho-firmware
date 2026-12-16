// 功能：实现 select_on_container_copy_construction：查询、读取或获取所需数据；调用 allocator。
// 名称：select_on_container_copy_construction
// 地址：0x246df6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::select_on_container_copy_construction(std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   const&) */

allocator *
std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
select_on_container_copy_construction(allocator *param_1)

{
  allocator<std::__cxx11::regex_traits<char>::_RegexMask>::allocator(param_1);
  return param_1;
}
