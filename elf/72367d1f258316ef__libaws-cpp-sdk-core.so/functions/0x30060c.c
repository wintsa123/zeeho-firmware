// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>const>
// 地址：0x30060c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Simple_type_wrapper *
std::
__addressof<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>const>
          (_Simple_type_wrapper *param_1)

{
  _Simple_type_wrapper *p_Var1;

  p_Var1 = __addressof<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>const>
                     (param_1);
  return p_Var1;
}
