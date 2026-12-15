// 功能：构造 allocator 对象。
// 名称：allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
// 地址：0x2355b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >*>::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   >(std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > > const&) */

allocator *
std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::
allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::
  new_allocator((new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*> *)
                param_1);
  return param_1;
}
