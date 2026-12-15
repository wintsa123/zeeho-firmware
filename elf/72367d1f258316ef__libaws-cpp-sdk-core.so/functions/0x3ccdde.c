// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x3ccdde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const> >::_M_destroy(std::_Any_data&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
     ::_M_destroy(_Any_data *param_1)

{
  _Any_data::
  _M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
            (param_1);
  return;
}
