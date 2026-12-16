// 功能：析构 DefaultAWSCredentialsProviderChain 对象。
// 名称：~DefaultAWSCredentialsProviderChain
// 地址：0x3e3040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAWSCredentialsProviderChain::~DefaultAWSCredentialsProviderChain() */

DefaultAWSCredentialsProviderChain * __thiscall
Aws::Auth::DefaultAWSCredentialsProviderChain::~DefaultAWSCredentialsProviderChain
          (DefaultAWSCredentialsProviderChain *this)

{
  *(undefined ***)this = &PTR__DefaultAWSCredentialsProviderChain_0065fc40;
  AWSCredentialsProviderChain::~AWSCredentialsProviderChain((AWSCredentialsProviderChain *)this);
  return this;
}
