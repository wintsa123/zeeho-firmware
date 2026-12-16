// 功能：析构 AWSBearerTokenProviderChainBase 对象。
// 名称：~AWSBearerTokenProviderChainBase
// 地址：0x3a5ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerTokenProviderChainBase::~AWSBearerTokenProviderChainBase() */

AWSBearerTokenProviderChainBase * __thiscall
Aws::Auth::AWSBearerTokenProviderChainBase::~AWSBearerTokenProviderChainBase
          (AWSBearerTokenProviderChainBase *this)

{
  *(undefined **)this = &DAT_0065fc14;
  AWSBearerTokenProviderBase::~AWSBearerTokenProviderBase((AWSBearerTokenProviderBase *)this);
  return this;
}
