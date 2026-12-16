// 功能：构造 DefaultBearerTokenProviderChain 对象。
// 名称：DefaultBearerTokenProviderChain
// 地址：0x370e24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultBearerTokenProviderChain::DefaultBearerTokenProviderChain() */

DefaultBearerTokenProviderChain * __thiscall
Aws::Auth::DefaultBearerTokenProviderChain::DefaultBearerTokenProviderChain
          (DefaultBearerTokenProviderChain *this)

{
  shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> asStack_20 [8];
  shared_ptr asStack_18 [12];

  AWSBearerTokenProviderChainBase::AWSBearerTokenProviderChainBase
            ((AWSBearerTokenProviderChainBase *)this);
  *(undefined ***)this = &PTR__DefaultBearerTokenProviderChain_0065ec4c;
  std::
  vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  ::vector((vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
            *)(this + 4));
  MakeShared<Aws::Auth::SSOBearerTokenProvider>((char *)asStack_18);
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::
  shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>(asStack_20,asStack_18);
  AddProvider(this,(shared_ptr *)asStack_20);
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::~shared_ptr(asStack_20);
  std::shared_ptr<Aws::Auth::SSOBearerTokenProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::SSOBearerTokenProvider> *)asStack_18);
  return this;
}
