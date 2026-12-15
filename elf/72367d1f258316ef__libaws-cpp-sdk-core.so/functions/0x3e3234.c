// 功能：析构 EnvironmentAWSCredentialsProvider 对象。
// 名称：~EnvironmentAWSCredentialsProvider
// 地址：0x3e3234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::EnvironmentAWSCredentialsProvider::~EnvironmentAWSCredentialsProvider() */

EnvironmentAWSCredentialsProvider * __thiscall
Aws::Auth::EnvironmentAWSCredentialsProvider::~EnvironmentAWSCredentialsProvider
          (EnvironmentAWSCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__EnvironmentAWSCredentialsProvider_0065ed9c;
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
