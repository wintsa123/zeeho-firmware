// 功能：析构 AWSNullSigner 对象。
// 名称：~AWSNullSigner
// 地址：0x3e2d2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSNullSigner::~AWSNullSigner() */

AWSNullSigner * __thiscall Aws::Client::AWSNullSigner::~AWSNullSigner(AWSNullSigner *this)

{
  *(undefined ***)this = &PTR__AWSNullSigner_0065fb94;
  AWSAuthSigner::~AWSAuthSigner((AWSAuthSigner *)this);
  return this;
}
