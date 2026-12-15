// 功能：析构 ECSCredentialsClient 对象。
// 名称：~ECSCredentialsClient
// 地址：0x334f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::ECSCredentialsClient::~ECSCredentialsClient() */

ECSCredentialsClient * __thiscall
Aws::Internal::ECSCredentialsClient::~ECSCredentialsClient(ECSCredentialsClient *this)

{
  ~ECSCredentialsClient(this);
  operator_delete(this);
  return this;
}
