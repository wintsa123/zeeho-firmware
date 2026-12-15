// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
// 地址：0x1b9674
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1,
          EndpointParameter *param_2)

{
  construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>(this,param_1,param_2)
  ;
  return;
}
