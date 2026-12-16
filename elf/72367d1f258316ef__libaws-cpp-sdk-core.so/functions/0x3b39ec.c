// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Internal::Endpoint::EndpointAuthScheme&>
// 地址：0x3b39ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Internal::Endpoint::EndpointAuthScheme&>::type&&
   std::move<Aws::Internal::Endpoint::EndpointAuthScheme&>(Aws::Internal::Endpoint::EndpointAuthScheme&)
    */

type * std::move<Aws::Internal::Endpoint::EndpointAuthScheme&>(EndpointAuthScheme *param_1)

{
  return (type *)param_1;
}
