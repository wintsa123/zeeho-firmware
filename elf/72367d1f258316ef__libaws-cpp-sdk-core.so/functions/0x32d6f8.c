// 功能：构造 AWSHttpResourceClient 对象。
// 名称：AWSHttpResourceClient
// 地址：0x32d6f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::AWSHttpResourceClient(char const*) */

AWSHttpResourceClient * __thiscall
Aws::Internal::AWSHttpResourceClient::AWSHttpResourceClient
          (AWSHttpResourceClient *this,char *param_1)

{
  ClientConfiguration aCStack_220 [536];

  FUN_0032d4e0(aCStack_220,param_1);
  AWSHttpResourceClient(this,aCStack_220,param_1);
  Client::ClientConfiguration::~ClientConfiguration(aCStack_220);
  return this;
}
