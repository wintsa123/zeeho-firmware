// 功能：析构 STSCredentialsClient 对象。
// 名称：~STSCredentialsClient
// 地址：0x334ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::~STSCredentialsClient() */

STSCredentialsClient * __thiscall
Aws::Internal::STSCredentialsClient::~STSCredentialsClient(STSCredentialsClient *this)

{
  ~STSCredentialsClient(this);
  operator_delete(this);
  return this;
}
