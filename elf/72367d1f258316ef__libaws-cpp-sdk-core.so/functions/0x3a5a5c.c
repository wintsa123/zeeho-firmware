// 功能：析构 AWSBearerTokenProviderBase 对象。
// 名称：~AWSBearerTokenProviderBase
// 地址：0x3a5a5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerTokenProviderBase::~AWSBearerTokenProviderBase() */

AWSBearerTokenProviderBase * __thiscall
Aws::Auth::AWSBearerTokenProviderBase::~AWSBearerTokenProviderBase(AWSBearerTokenProviderBase *this)

{
  ~AWSBearerTokenProviderBase(this);
  operator_delete(this);
  return this;
}
