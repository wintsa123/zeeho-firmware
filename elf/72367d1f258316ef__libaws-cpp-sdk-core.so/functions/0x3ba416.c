// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<Aws::Client::AWSAuthBearerSigner>>
// 地址：0x3ba416
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthBearerSigner>&&
   std::forward<std::shared_ptr<Aws::Client::AWSAuthBearerSigner>
   >(std::remove_reference<std::shared_ptr<Aws::Client::AWSAuthBearerSigner> >::type&) */

shared_ptr * std::forward<std::shared_ptr<Aws::Client::AWSAuthBearerSigner>>(type *param_1)

{
  return (shared_ptr *)param_1;
}
