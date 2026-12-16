// 功能：析构 _Deque_impl 对象。
// 名称：~_Deque_impl
// 地址：0x231626
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_Deque_impl::~_Deque_impl() */

_Deque_impl * __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_Deque_impl::~_Deque_impl(_Deque_impl *this)

{
  allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>::~allocator
            ((allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>> *)this);
  return this;
}
