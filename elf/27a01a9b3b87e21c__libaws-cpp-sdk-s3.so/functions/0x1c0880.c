// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Endpoint::EndpointParameter_const&>
// 地址：0x1c0880
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointParameter * std::forward<Aws::Endpoint::EndpointParameter_const&>(type *param_1)

{
  EndpointParameter *pEVar1;

  pEVar1 = forward<Aws::Endpoint::EndpointParameter_const&>(param_1);
  return pEVar1;
}
