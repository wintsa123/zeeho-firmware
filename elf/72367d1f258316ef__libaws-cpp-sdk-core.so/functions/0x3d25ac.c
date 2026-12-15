// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
// 地址：0x3d25ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > >::destroy<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >&, std::pair<std::__cxx11::string const,
   std::__cxx11::string >*) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
     ::destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
  ::destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ((new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
              *)param_1,param_2);
  return;
}
