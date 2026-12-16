// 功能：返回表达式 (SsoSession *)param_1 的值。
// 名称：__invfwd<Aws::Config::Profile::SsoSession_const&,Aws::Config::Profile::SsoSession_const&>
// 地址：0x3d31d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile::SsoSession const& std::__invfwd<Aws::Config::Profile::SsoSession const&,
   Aws::Config::Profile::SsoSession const&>(std::remove_reference<Aws::Config::Profile::SsoSession
   const&>::type&) */

SsoSession *
std::__invfwd<Aws::Config::Profile::SsoSession_const&,Aws::Config::Profile::SsoSession_const&>
          (type *param_1)

{
  return (SsoSession *)param_1;
}
