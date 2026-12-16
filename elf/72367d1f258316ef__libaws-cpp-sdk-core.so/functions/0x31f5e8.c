// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Client::ClientConfiguration_const&>
// 地址：0x31f5e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::ClientConfiguration const& std::forward<Aws::Client::ClientConfiguration
   const&>(std::remove_reference<Aws::Client::ClientConfiguration const&>::type&) */

ClientConfiguration * std::forward<Aws::Client::ClientConfiguration_const&>(type *param_1)

{
  return (ClientConfiguration *)param_1;
}
