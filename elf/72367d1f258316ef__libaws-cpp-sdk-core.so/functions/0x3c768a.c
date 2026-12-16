// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
// 地址：0x3c768a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::construct<Aws::Endpoint::EndpointParameter,
   Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1,
          EndpointParameter *param_2)

{
  EndpointParameter *pEVar1;
  EndpointParameter *this_00;

  pEVar1 = std::forward<Aws::Endpoint::EndpointParameter>((type *)param_2);
  this_00 = operator_new(0x3c,param_1);
  Aws::Endpoint::EndpointParameter::EndpointParameter(this_00,pEVar1);
  return;
}
