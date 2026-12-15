// 功能：通过过程链接表转发对 std::_Any_data::_M_access 的调用。
// 名称：_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,true>>
// 地址：0x169fe4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_CharMatcher * __thiscall
std::_Any_data::_M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,true>>
          (_Any_data *this)

{
  _CharMatcher *p_Var1;

  p_Var1 = _M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,true>>(this)
  ;
  return p_Var1;
}
