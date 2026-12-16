// 功能：析构 SSOCredentialsClient 对象。
// 名称：~SSOCredentialsClient
// 地址：0x334e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::~SSOCredentialsClient() */

SSOCredentialsClient * __thiscall
Aws::Internal::SSOCredentialsClient::~SSOCredentialsClient(SSOCredentialsClient *this)

{
  *(undefined ***)this = &PTR__SSOCredentialsClient_0065d3ec;
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x48));
  AWSHttpResourceClient::~AWSHttpResourceClient((AWSHttpResourceClient *)this);
  return this;
}
