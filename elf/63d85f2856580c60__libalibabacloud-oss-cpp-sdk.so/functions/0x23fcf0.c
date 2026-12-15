// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x23fcf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, true> >::_M_get_pointer(std::_Any_data const&) */

_AnyMatcher *
std::_Function_base::
_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>::
_M_get_pointer(_Any_data *param_1)

{
  _AnyMatcher *p_Var1;

  p_Var1 = _Any_data::
           _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
                     (param_1);
  p_Var1 = __addressof<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>const>
                     (p_Var1);
  return p_Var1;
}
