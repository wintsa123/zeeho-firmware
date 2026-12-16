// 功能：析构 AWSCredentialsProvider 对象。
// 名称：~AWSCredentialsProvider
// 地址：0x3a4e90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProvider::~AWSCredentialsProvider() */

AWSCredentialsProvider * __thiscall
Aws::Auth::AWSCredentialsProvider::~AWSCredentialsProvider(AWSCredentialsProvider *this)

{
  ~AWSCredentialsProvider(this);
  operator_delete(this);
  return this;
}
