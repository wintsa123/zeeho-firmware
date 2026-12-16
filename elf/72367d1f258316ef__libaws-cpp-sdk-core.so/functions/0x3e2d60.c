// 功能：析构 AWSNullSigner 对象。
// 名称：~AWSNullSigner
// 地址：0x3e2d60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSNullSigner::~AWSNullSigner() */

AWSNullSigner * __thiscall Aws::Client::AWSNullSigner::~AWSNullSigner(AWSNullSigner *this)

{
  ~AWSNullSigner(this);
  operator_delete(this);
  return this;
}
