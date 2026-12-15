// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x3c6362
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const> >::_M_get_pointer(std::_Any_data const&) */

_Simple_type_wrapper *
std::_Function_base::
_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
::_M_get_pointer(_Any_data *param_1)

{
  _Simple_type_wrapper *p_Var1;

  p_Var1 = _Any_data::
           _M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
                     (param_1);
  p_Var1 = __addressof<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>const>
                     (p_Var1);
  return p_Var1;
}
