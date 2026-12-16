// 功能：通过过程链接表转发对 std::__invoke_impl 的调用。
// 名称：__invoke_impl<void,void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
// 地址：0x2eac1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __invoke_impl<void,void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
               (void)

{
  __invoke_impl<void,void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
            ();
  return;
}
