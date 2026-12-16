// 功能：析构 ICredentialsProvider 对象。
// 名称：~ICredentialsProvider
// 地址：0x3ee07c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::ICredentialsProvider::~ICredentialsProvider() */

ICredentialsProvider * __thiscall
Aws::Crt::Auth::ICredentialsProvider::~ICredentialsProvider(ICredentialsProvider *this)

{
  *(undefined **)this = &DAT_00660328;
  std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::~enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *)(this + 4));
  return this;
}
