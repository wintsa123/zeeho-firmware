// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Endpoint::EndpointParameter_const&>
// 地址：0x3054e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter const& std::forward<Aws::Endpoint::EndpointParameter
   const&>(std::remove_reference<Aws::Endpoint::EndpointParameter const&>::type&) */

EndpointParameter * std::forward<Aws::Endpoint::EndpointParameter_const&>(type *param_1)

{
  return (EndpointParameter *)param_1;
}
