// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x23fc7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, false> >::_M_clone(std::_Any_data&, std::_Any_data const&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>::
     _M_clone(_Any_data *param_1,_Any_data *param_2)

{
  void *pvVar1;

  _Any_data::
  _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>(param_2)
  ;
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
