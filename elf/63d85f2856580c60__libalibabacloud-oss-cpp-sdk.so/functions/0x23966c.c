// 功能：析构 _Impl 对象。
// 名称：~_Impl
// 地址：0x23966c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >,
   (__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl() */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>
::_Impl::~_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,true>::
  ~_Sp_ebo_helper((_Sp_ebo_helper<0,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,true>
                   *)this);
  return this;
}
