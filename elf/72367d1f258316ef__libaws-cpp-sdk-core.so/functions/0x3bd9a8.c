// 功能：管理 std::function<void(Profile::SsoSession&, string const&)> 内的 SsoSession 成员函数指针包装对象的生命周期并处理调用分派。
// 名称：_M_manager
// 地址：0x3bd9a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (Aws::Config::Profile::SsoSession&, std::__cxx11::string const&),
   void (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string
   const&)>::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined4
std::
_Function_handler<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&),void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>
::_M_manager(_Any_data *param_1,_Any_data *param_2,int param_3)

{
  type_info **pptVar1;
  undefined4 uVar2;
  undefined4 *extraout_r0;

  if (param_3 == 0) {
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)
               &(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)::typeinfo;
  }
  else if (param_3 == 1) {
    uVar2 = _Function_base::
            _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
            ::_M_get_pointer(param_2);
    _Aws__Config__Profile__SsoSession_____std___Any_data___M_access<void(Aws::Config::Profile::SsoSession::**)(std::__cxx11::string_const&)>___
              ((string *)param_1);
    *extraout_r0 = uVar2;
  }
  else {
    _Function_base::
    _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
    ::_M_manager(param_1,param_2,param_3);
  }
  return 0;
}
