// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x1b0a58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ParameterOrigin * std::forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>(type *param_1)

{
  ParameterOrigin *pPVar1;

  pPVar1 = forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>(param_1);
  return pPVar1;
}
