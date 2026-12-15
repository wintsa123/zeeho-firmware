// 功能：通过过程链接表转发对 Aws::Endpoint::DefaultEndpointProvider::~DefaultEndpointProvider 的调用。
// 名称：~DefaultEndpointProvider
// 地址：0x308b64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::~DefaultEndpointProvider
          (DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  ~DefaultEndpointProvider(this);
  return;
}
