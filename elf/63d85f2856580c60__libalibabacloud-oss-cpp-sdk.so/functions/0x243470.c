// 功能：实现 _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>：处理相关业务逻辑；调用 std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, true> >、std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,fals…
// 名称：_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
// 地址：0x243470
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, true> const&
   std::_Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   false, true> >() const */

_AnyMatcher * __thiscall
std::_Any_data::
_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
          (_Any_data *this)

{
  _AnyMatcher *p_Var1;

  p_Var1 = (_AnyMatcher *)_M_access(this);
  return p_Var1;
}
