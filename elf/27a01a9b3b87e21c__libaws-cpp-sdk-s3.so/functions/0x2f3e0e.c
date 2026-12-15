// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::Endpoint::EndpointParameter>>。
// 名称：_S_do_relocate
// 地址：0x2f3e0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::_S_do_relocate(Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&,
   std::integral_constant<bool, true>) */

EndpointParameter *
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
_S_do_relocate(EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
              allocator *param_4)

{
  EndpointParameter *pEVar1;

  pEVar1 = __relocate_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
