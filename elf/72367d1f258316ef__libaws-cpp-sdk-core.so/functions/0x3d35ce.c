// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3d35ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >
   >::deallocate(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >&,
   std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
     ::deallocate(allocator *param_1,_Hash_node *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
  ::deallocate((_Hash_node *)param_1,(uint)param_2);
  return;
}
