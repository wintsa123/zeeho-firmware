// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Endpoint::AWSEndpoint>
// 地址：0x3bf292
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::AWSEndpoint&&
   std::forward<Aws::Endpoint::AWSEndpoint>(std::remove_reference<Aws::Endpoint::AWSEndpoint>::type&)
    */

AWSEndpoint * std::forward<Aws::Endpoint::AWSEndpoint>(type *param_1)

{
  return (AWSEndpoint *)param_1;
}
