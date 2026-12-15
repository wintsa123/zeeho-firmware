// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x2fb614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
destroy<Aws::Endpoint::EndpointParameter>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1)

{
  destroy<Aws::Endpoint::EndpointParameter>(this,param_1);
  return;
}
