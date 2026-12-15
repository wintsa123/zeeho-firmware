// 功能：实现 _M_manager：处理相关业务逻辑；调用 _Any_data::_M_access<std::type_info_const*>、std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>*>、_M_get_pointer、_M_clone、_M_destroy，按多分支选择处理路径，返回处理结果。
// 名称：_M_manager
// 地址：0x23c688
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, false> >::_M_manager(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>::
_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  _AnyMatcher **pp_Var2;
  _AnyMatcher *p_Var3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)
               &__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>::typeinfo;
    break;
  case 1:
    pp_Var2 = _Any_data::
              _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>*>
                        (param_1);
    p_Var3 = (_AnyMatcher *)_M_get_pointer(param_2);
    *pp_Var2 = p_Var3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}
