// 功能：析构 SSOCredentialsClient 对象。
// 名称：~SSOCredentialsClient
// 地址：0x334e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::~SSOCredentialsClient() */

SSOCredentialsClient * __thiscall
Aws::Internal::SSOCredentialsClient::~SSOCredentialsClient(SSOCredentialsClient *this)

{
  ~SSOCredentialsClient(this);
  operator_delete(this);
  return this;
}
