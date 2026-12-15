// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
// 地址：0x1c70b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

EndpointParameter *
std::__uninitialized_copy<false>::
__uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = __uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
