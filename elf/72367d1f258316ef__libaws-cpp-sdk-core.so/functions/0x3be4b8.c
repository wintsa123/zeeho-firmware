// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Config::Profile::SsoSession_const&>
// 地址：0x3be4b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile::SsoSession const& std::forward<Aws::Config::Profile::SsoSession
   const&>(std::remove_reference<Aws::Config::Profile::SsoSession const&>::type&) */

SsoSession * std::forward<Aws::Config::Profile::SsoSession_const&>(type *param_1)

{
  return (SsoSession *)param_1;
}
