// 功能：析构 DefaultEndpointProvider 对象。
// 名称：~DefaultEndpointProvider
// 地址：0x3aa884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::~DefaultEndpointProvider() */

DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
* __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::~DefaultEndpointProvider
          (DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  *(undefined ***)this = &PTR__DefaultEndpointProvider_0065faa0;
  BuiltInParameters::~BuiltInParameters((BuiltInParameters *)(this + 0x18));
  ClientContextParameters::~ClientContextParameters((ClientContextParameters *)(this + 8));
  Crt::Endpoints::RuleEngine::~RuleEngine((RuleEngine *)(this + 4));
  EndpointProviderBase<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
  ::~EndpointProviderBase
            ((EndpointProviderBase<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
              *)this);
  return this;
}
