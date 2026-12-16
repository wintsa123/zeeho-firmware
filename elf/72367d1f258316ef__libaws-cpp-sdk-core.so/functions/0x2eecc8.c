// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
// 地址：0x2eecc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = __copy_m<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
