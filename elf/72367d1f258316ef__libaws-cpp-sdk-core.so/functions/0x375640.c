// 功能：析构 AWSAuthV4Signer 对象。
// 名称：~AWSAuthV4Signer
// 地址：0x375640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::~AWSAuthV4Signer() */

AWSAuthV4Signer * __thiscall Aws::Client::AWSAuthV4Signer::~AWSAuthV4Signer(AWSAuthV4Signer *this)

{
  ~AWSAuthV4Signer(this);
  operator_delete(this);
  return this;
}
