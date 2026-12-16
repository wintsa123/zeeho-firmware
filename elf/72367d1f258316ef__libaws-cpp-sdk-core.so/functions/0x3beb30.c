// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Endpoint::EndpointParameter>
// 地址：0x3beb30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter&&
   std::forward<Aws::Endpoint::EndpointParameter>(std::remove_reference<Aws::Endpoint::EndpointParameter>::type&)
    */

EndpointParameter * std::forward<Aws::Endpoint::EndpointParameter>(type *param_1)

{
  return param_1;
}
