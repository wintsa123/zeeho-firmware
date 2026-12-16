// 功能：析构 DefaultBearerTokenProviderChain 对象。
// 名称：~DefaultBearerTokenProviderChain
// 地址：0x3e2e18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultBearerTokenProviderChain::~DefaultBearerTokenProviderChain() */

DefaultBearerTokenProviderChain * __thiscall
Aws::Auth::DefaultBearerTokenProviderChain::~DefaultBearerTokenProviderChain
          (DefaultBearerTokenProviderChain *this)

{
  ~DefaultBearerTokenProviderChain(this);
  operator_delete(this);
  return this;
}
