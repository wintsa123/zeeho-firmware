// 功能：析构 AWSAuthEventStreamV4Signer 对象。
// 名称：~AWSAuthEventStreamV4Signer
// 地址：0x3e2d0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::~AWSAuthEventStreamV4Signer() */

AWSAuthEventStreamV4Signer * __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::~AWSAuthEventStreamV4Signer
          (AWSAuthEventStreamV4Signer *this)

{
  ~AWSAuthEventStreamV4Signer(this);
  operator_delete(this);
  return this;
}
