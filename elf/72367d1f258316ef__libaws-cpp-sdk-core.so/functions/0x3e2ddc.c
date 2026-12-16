// 功能：析构 DefaultBearerTokenProviderChain 对象。
// 名称：~DefaultBearerTokenProviderChain
// 地址：0x3e2ddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultBearerTokenProviderChain::~DefaultBearerTokenProviderChain() */

DefaultBearerTokenProviderChain * __thiscall
Aws::Auth::DefaultBearerTokenProviderChain::~DefaultBearerTokenProviderChain
          (DefaultBearerTokenProviderChain *this)

{
  *(undefined ***)this = &PTR__DefaultBearerTokenProviderChain_0065ec4c;
  std::
  vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  ::~vector((vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             *)(this + 4));
  AWSBearerTokenProviderChainBase::~AWSBearerTokenProviderChainBase
            ((AWSBearerTokenProviderChainBase *)this);
  return this;
}
