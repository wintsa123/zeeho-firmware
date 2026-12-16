// 功能：检查 Profile::SsoSession 的 string const&() const 成员函数指针是否非空，供 std::function 空值判断。
// 名称：_M_not_empty_function<Aws::Config::Profile::SsoSession,std::__cxx11::string_const&()const>
// 地址：0x3bda08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const>
   >::_M_not_empty_function<Aws::Config::Profile::SsoSession, std::__cxx11::string const& ()
   const>(std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*)() const) */

bool __thiscall
std::_Function_base::
_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
::_M_not_empty_function<Aws::Config::Profile::SsoSession,std::__cxx11::string_const&()const>
          (_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
           *this,_func_string_ptr *param_1)

{
  byte bVar1;

  if ((this == (_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
                *)0x0) && (((uint)param_1 & 1) == 0)) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
  }
  return (bool)(bVar1 ^ 1);
}
