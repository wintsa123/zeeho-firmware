// 功能：析构 AWSAuthBearerSigner 对象。
// 名称：~AWSAuthBearerSigner
// 地址：0x3a6008
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::~AWSAuthBearerSigner() */

AWSAuthBearerSigner * __thiscall
Aws::Client::AWSAuthBearerSigner::~AWSAuthBearerSigner(AWSAuthBearerSigner *this)

{
  ~AWSAuthBearerSigner(this);
  operator_delete(this);
  return this;
}
