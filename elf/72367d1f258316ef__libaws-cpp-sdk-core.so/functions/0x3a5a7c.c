// 功能：构造 AWSBearerTokenProviderChainBase 对象。
// 名称：AWSBearerTokenProviderChainBase
// 地址：0x3a5a7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerTokenProviderChainBase::AWSBearerTokenProviderChainBase() */

AWSBearerTokenProviderChainBase * __thiscall
Aws::Auth::AWSBearerTokenProviderChainBase::AWSBearerTokenProviderChainBase
          (AWSBearerTokenProviderChainBase *this)

{
  AWSBearerTokenProviderBase::AWSBearerTokenProviderBase((AWSBearerTokenProviderBase *)this);
  *(undefined **)this = &DAT_0065fc14;
  return this;
}
