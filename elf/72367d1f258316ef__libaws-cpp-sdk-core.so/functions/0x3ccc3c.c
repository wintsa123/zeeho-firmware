// 功能：按 std::__invoke_result 的规则调用可调用对象（函数返回 void，目标 void(Aws::Config::Profile::SsoSession::*&)(std::string_const&)），是 std::function/_Bind 的底层调用实现。
// 名称：__invoke_impl<void,void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
// 地址：0x3ccc3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, void (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string
   const&), Aws::Config::Profile::SsoSession&, std::__cxx11::string
   const&>(std::__invoke_memfun_ref, void
   (Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string const&),
   Aws::Config::Profile::SsoSession&, std::__cxx11::string const&) */

void std::
     __invoke_impl<void,void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
               (undefined4 param_1,int *param_2,type *param_3,type *param_4)

{
  SsoSession *pSVar1;
  string *psVar2;
  int iVar3;
  code *pcVar4;

  pSVar1 = __invfwd<Aws::Config::Profile::SsoSession&,Aws::Config::Profile::SsoSession&>(param_3);
  iVar3 = param_2[1];
  if ((param_2[1] & 1U) == 0) {
    pcVar4 = (code *)*param_2;
  }
  else {
    pcVar4 = *(code **)(*(int *)(pSVar1 + (param_2[1] >> 1)) + *param_2);
  }
  psVar2 = forward<std::__cxx11::string_const&>(param_4);
  (*pcVar4)(pSVar1 + (iVar3 >> 1),psVar2);
  return;
}
