// 功能：将调用转交给 BuiltInParameters::SetFromClientConfiguration。
// 名称：InitBuiltInParameters
// 地址：0x3aa8f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::InitBuiltInParameters(Aws::Client::GenericClientConfiguration<false>
   const&) */

void __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::InitBuiltInParameters
          (DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this,GenericClientConfiguration *param_1)

{
  BuiltInParameters::SetFromClientConfiguration((BuiltInParameters *)(this + 0x18),param_1);
  return;
}
