// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&)>
// 地址：0x3bd90c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string
   const&)>::type&& std::move<void (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string
   const&)>(void (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string const&)) */

type * std::move<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&)>
                 (_func_void_string_ptr *param_1)

{
  return (type *)param_1;
}
