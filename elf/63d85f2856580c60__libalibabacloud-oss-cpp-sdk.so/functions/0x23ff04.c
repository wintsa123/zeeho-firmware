// 功能：实现 _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>*>：处理相关业务逻辑；调用 std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true, false>*>、std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,tru…
// 名称：_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>*>
// 地址：0x23ff04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true, false>*&
   std::_Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   true, false>*>() */

_AnyMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,false>*>
          (_Any_data *this)

{
  _AnyMatcher **pp_Var1;

  pp_Var1 = (_AnyMatcher **)_M_access(this);
  return pp_Var1;
}
