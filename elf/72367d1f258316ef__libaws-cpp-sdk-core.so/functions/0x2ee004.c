// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x2ee004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointParameter *
std::
__relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
          allocator *param_4)

{
  EndpointParameter *pEVar1;

  pEVar1 = __relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
