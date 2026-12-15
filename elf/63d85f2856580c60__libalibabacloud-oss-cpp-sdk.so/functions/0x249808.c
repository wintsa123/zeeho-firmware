// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
// 地址：0x249808
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   > >::destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   >(std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >&,
   std::__detail::_NFA<std::__cxx11::regex_traits<char> >*) */

void std::allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>>::
     destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
               (allocator *param_1,_NFA *param_2)

{
  __gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
  destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
            ((new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *)param_1,param_2
            );
  return;
}
