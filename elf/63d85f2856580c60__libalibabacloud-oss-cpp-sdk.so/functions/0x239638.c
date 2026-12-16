// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x239638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   >::allocator(std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > > const&) */

allocator *
std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
