// 功能：通过过程链接表转发对 std::__invoke_impl 的调用。
// 名称：__invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
// 地址：0x2eef5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::
         __invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
                   (void)

{
  string *psVar1;

  psVar1 = __invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
                     ();
  return psVar1;
}
