// 功能：实现 _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>*>：处理相关业务逻辑；调用 std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true, true>*>、std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>*>…
// 名称：_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>*>
// 地址：0x2447bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true, true>* const&
   std::_Any_data::_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true,
   true>*>() const */

_BracketMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>*>
          (_Any_data *this)

{
  _BracketMatcher **pp_Var1;

  pp_Var1 = (_BracketMatcher **)_M_access(this);
  return pp_Var1;
}
