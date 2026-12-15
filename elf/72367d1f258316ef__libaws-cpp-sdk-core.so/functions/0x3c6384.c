// 功能：调用 Profile::SsoSession 的 const 字符串属性读取成员函数并返回该属性引用。
// 名称：__invoke<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
// 地址：0x3c6384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c63a4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__invoke_result<std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*&)() const,
   Aws::Config::Profile::SsoSession const&>::type std::__invoke<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*&)() const, Aws::Config::Profile::SsoSession
   const&>(std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*&)() const,
   Aws::Config::Profile::SsoSession const&) */

string * std::
         __invoke<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
                   (_func_string_ptr *param_1,SsoSession *param_2)

{
  string *psVar1;
  SsoSession *pSVar2;

  psVar1 = _Aws__Config__Profile__SsoSession____std__forward<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const>_std__remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const>__type___
                     ();
  pSVar2 = forward<Aws::Config::Profile::SsoSession_const&>((type *)param_2);
  psVar1 = __invoke_impl<std::__cxx11::string_const&,std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*&)()const,Aws::Config::Profile::SsoSession_const&>
                     (pSVar2,psVar1,pSVar2);
  return psVar1;
}
