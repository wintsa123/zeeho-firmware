// 功能：按 std::__invoke_result 的规则调用可调用对象（函数返回 std::string_const&，目标 std::string_const&(Aws::Config::Profile::SsoSession::*&)()const），是 std::function/_Bind 的底层调用实现。
// 名称：__invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
// 地址：0x3ccd40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const& std::__invoke_impl<std::__cxx11::string const&, std::__cxx11::string
   const& (Aws::Config::Profile::SsoSession::*&)() const, Aws::Config::Profile::SsoSession
   const&>(std::__invoke_memfun_ref, std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*&)() const, Aws::Config::Profile::SsoSession const&) */

string * std::
         __invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
                   (undefined4 param_1,int *param_2,type *param_3)

{
  SsoSession *pSVar1;
  string *psVar2;
  code *pcVar3;

  pSVar1 = __invfwd<Aws::Config::Profile::SsoSession_const&,Aws::Config::Profile::SsoSession_const&>
                     (param_3);
  if ((param_2[1] & 1U) == 0) {
    pcVar3 = (code *)*param_2;
  }
  else {
    pcVar3 = *(code **)(*(int *)(pSVar1 + (param_2[1] >> 1)) + *param_2);
  }
  psVar2 = (string *)(*pcVar3)(pSVar1 + (param_2[1] >> 1));
  return psVar2;
}
