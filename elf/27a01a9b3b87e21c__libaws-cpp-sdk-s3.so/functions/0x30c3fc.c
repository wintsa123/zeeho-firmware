// 功能：析构 SimpleAWSCredentialsProvider 对象。
// 名称：~SimpleAWSCredentialsProvider
// 地址：0x30c3fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SimpleAWSCredentialsProvider::~SimpleAWSCredentialsProvider() */

SimpleAWSCredentialsProvider * __thiscall
Aws::Auth::SimpleAWSCredentialsProvider::~SimpleAWSCredentialsProvider
          (SimpleAWSCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__SimpleAWSCredentialsProvider_00345ac0;
  AWSCredentials::~AWSCredentials((AWSCredentials *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
