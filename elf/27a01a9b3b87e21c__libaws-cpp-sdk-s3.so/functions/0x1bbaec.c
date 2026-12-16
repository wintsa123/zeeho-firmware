// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x1bbaec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointParameter *
std::
__uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
          allocator *param_4)

{
  EndpointParameter *pEVar1;

  pEVar1 = __uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
