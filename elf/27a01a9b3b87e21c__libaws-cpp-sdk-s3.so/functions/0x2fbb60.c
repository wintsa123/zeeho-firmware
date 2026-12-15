// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2fbb60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>
   >::deallocate(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
     ::deallocate(_Hash_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
