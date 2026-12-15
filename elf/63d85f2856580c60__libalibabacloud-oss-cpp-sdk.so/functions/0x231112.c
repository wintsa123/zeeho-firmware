// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x231112
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >
   std::make_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char> >, std::locale const&,
   std::regex_constants::syntax_option_type&>(std::locale const&,
   std::regex_constants::syntax_option_type&) */

locale * std::
         make_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
                   (locale *param_1,syntax_option_type *param_2)

{
  locale *plVar1;
  type *in_r2;
  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> aaStack_14 [8];

  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::allocator(aaStack_14);
  plVar1 = forward<std::locale_const&>((type *)param_2);
  forward<std::regex_constants::syntax_option_type&>(in_r2);
  allocate_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            ((allocator *)param_1,aaStack_14,plVar1);
  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::~allocator(aaStack_14);
  return param_1;
}
