// 功能：构造 SimpleAWSCredentialsProvider 对象。
// 名称：SimpleAWSCredentialsProvider
// 地址：0x2b23c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SimpleAWSCredentialsProvider::SimpleAWSCredentialsProvider(Aws::Auth::AWSCredentials
   const&) */

SimpleAWSCredentialsProvider * __thiscall
Aws::Auth::SimpleAWSCredentialsProvider::SimpleAWSCredentialsProvider
          (SimpleAWSCredentialsProvider *this,AWSCredentials *param_1)

{
  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__SimpleAWSCredentialsProvider_00345ac0;
  AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0xd8),param_1);
  return this;
}
