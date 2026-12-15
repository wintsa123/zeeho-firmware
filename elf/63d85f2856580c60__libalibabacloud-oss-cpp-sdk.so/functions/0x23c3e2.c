// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x23c3e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   > >::construct<std::__detail::_NFA<std::__cxx11::regex_traits<char> >, std::locale const&,
   std::regex_constants::syntax_option_type&>(std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>
   > >&, std::__detail::_NFA<std::__cxx11::regex_traits<char> >*, std::locale const&,
   std::regex_constants::syntax_option_type&) */

void std::allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>>::
     construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
               (allocator *param_1,_NFA *param_2,locale *param_3,syntax_option_type *param_4)

{
  locale *plVar1;
  syntax_option_type *psVar2;

  plVar1 = forward<std::locale_const&>((type *)param_3);
  psVar2 = forward<std::regex_constants::syntax_option_type&>((type *)param_4);
  __gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
  construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            ((new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *)param_1,param_2
             ,plVar1,psVar2);
  return;
}
