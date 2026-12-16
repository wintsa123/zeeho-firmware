// 功能：析构 AWSHttpResourceClient 对象。
// 名称：~AWSHttpResourceClient
// 地址：0x32d79c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::~AWSHttpResourceClient() */

AWSHttpResourceClient * __thiscall
Aws::Internal::AWSHttpResourceClient::~AWSHttpResourceClient(AWSHttpResourceClient *this)

{
  ~AWSHttpResourceClient(this);
  operator_delete(this);
  return this;
}
