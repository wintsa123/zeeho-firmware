// 功能：AWSAuthSignerProvider 的 GetCredentialsProvider 实现：获取签名器使用的 AWSCredentialsProvider 智能指针副本。
// 名称：GetCredentialsProvider
// 地址：0x37258c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthSignerProvider::GetCredentialsProvider() const */

AWSAuthSignerProvider * __thiscall
Aws::Auth::AWSAuthSignerProvider::GetCredentialsProvider(AWSAuthSignerProvider *this)

{
  shared_ptr asStack_10 [8];

  MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>((char *)asStack_10);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)this,asStack_10);
  std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>::~shared_ptr
            ((shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain> *)asStack_10);
  return this;
}
