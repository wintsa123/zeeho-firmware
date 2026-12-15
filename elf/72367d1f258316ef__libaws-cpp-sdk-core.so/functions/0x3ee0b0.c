// 功能：析构 ICredentialsProvider 对象。
// 名称：~ICredentialsProvider
// 地址：0x3ee0b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::ICredentialsProvider::~ICredentialsProvider() */

ICredentialsProvider * __thiscall
Aws::Crt::Auth::ICredentialsProvider::~ICredentialsProvider(ICredentialsProvider *this)

{
  ~ICredentialsProvider(this);
  operator_delete(this);
  return this;
}
