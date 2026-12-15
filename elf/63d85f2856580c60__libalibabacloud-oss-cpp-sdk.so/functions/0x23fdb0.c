// 功能：实现 _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>*>：处理相关业务逻辑；调用 std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, true>*>、std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,fal…
// 名称：_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>*>
// 地址：0x23fdb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, true>*&
   std::_Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   false, true>*>() */

_AnyMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>*>
          (_Any_data *this)

{
  _AnyMatcher **pp_Var1;

  pp_Var1 = (_AnyMatcher **)_M_access(this);
  return pp_Var1;
}
