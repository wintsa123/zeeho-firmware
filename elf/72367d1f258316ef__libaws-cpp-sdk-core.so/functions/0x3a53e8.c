// 功能：析构 AWSCredentialsProviderChain 对象。
// 名称：~AWSCredentialsProviderChain
// 地址：0x3a53e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProviderChain::~AWSCredentialsProviderChain() */

AWSCredentialsProviderChain * __thiscall
Aws::Auth::AWSCredentialsProviderChain::~AWSCredentialsProviderChain
          (AWSCredentialsProviderChain *this)

{
  *(undefined ***)this = &PTR__AWSCredentialsProviderChain_0065ed10;
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 0xf0));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0xe4));
  std::
  vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  ::~vector((vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
             *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
