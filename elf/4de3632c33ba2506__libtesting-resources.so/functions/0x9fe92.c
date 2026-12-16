// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<char_const*,std::__cxx11::string>>
// 地址：0x9fe92
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<char const*, std::__cxx11::string > >
   >::destroy<std::pair<char const*, std::__cxx11::string > >(std::allocator<std::pair<char const*,
   std::__cxx11::string > >&, std::pair<char const*, std::__cxx11::string >*) */

void std::allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
     destroy<std::pair<char_const*,std::__cxx11::string>>(allocator *param_1,pair *param_2)

{
  __gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::
  destroy<std::pair<char_const*,std::__cxx11::string>>
            ((new_allocator<std::pair<char_const*,std::__cxx11::string>> *)param_1,param_2);
  return;
}
