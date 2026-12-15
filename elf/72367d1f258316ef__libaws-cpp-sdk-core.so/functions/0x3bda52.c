// 功能：构造 _Simple_type_wrapper 对象。
// 名称：_Simple_type_wrapper
// 地址：0x3bda52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Simple_type_wrapper<std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*)()
   const>::_Simple_type_wrapper(std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*)()
   const) */

_func_string_ptr *
std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>::
_Simple_type_wrapper(_func_string_ptr *param_1)

{
  undefined4 in_r1;
  undefined4 in_r2;

  *(undefined4 *)param_1 = in_r1;
  *(undefined4 *)(param_1 + 4) = in_r2;
  return param_1;
}
