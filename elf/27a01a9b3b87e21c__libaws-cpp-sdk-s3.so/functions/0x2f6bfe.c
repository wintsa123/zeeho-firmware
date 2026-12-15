// 功能：取得对象地址。
// 名称：__addressof<Aws::Endpoint::EndpointParameter>
// 地址：0x2f6bfe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter*
   std::__addressof<Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter&) */

EndpointParameter * std::__addressof<Aws::Endpoint::EndpointParameter>(EndpointParameter *param_1)

{
  return param_1;
}
