// 功能：返回表达式 this + 0x18 的值。
// 名称：GetBuiltInParameters
// 地址：0x3aa994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,
   Aws::Endpoint::BuiltInParameters, Aws::Endpoint::ClientContextParameters>::GetBuiltInParameters()
   const */

DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
* __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::GetBuiltInParameters
          (DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  return this + 0x18;
}
