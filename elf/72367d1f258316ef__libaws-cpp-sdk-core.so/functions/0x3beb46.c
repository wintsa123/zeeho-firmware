// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
// 地址：0x3beb46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>
   >::construct<Aws::Endpoint::EndpointParameter,
   Aws::Endpoint::EndpointParameter>(std::allocator<Aws::Endpoint::EndpointParameter>&,
   Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter&&) */

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
     construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
               (allocator *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = forward<Aws::Endpoint::EndpointParameter>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
  construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
            ((new_allocator<Aws::Endpoint::EndpointParameter> *)param_1,param_2,pEVar1);
  return;
}
