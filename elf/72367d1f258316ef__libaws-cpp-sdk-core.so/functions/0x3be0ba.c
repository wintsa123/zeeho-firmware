// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Config::Profile::SsoSession&>
// 地址：0x3be0ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::Profile::SsoSession&
   std::forward<Aws::Config::Profile::SsoSession&>(std::remove_reference<Aws::Config::Profile::SsoSession&>::type&)
    */

SsoSession * std::forward<Aws::Config::Profile::SsoSession&>(type *param_1)

{
  return (SsoSession *)param_1;
}
