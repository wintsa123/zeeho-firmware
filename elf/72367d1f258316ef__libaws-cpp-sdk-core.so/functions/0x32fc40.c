// 功能：构造 ECSCredentialsClient 对象。
// 名称：ECSCredentialsClient
// 地址：0x32fc40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::ECSCredentialsClient::ECSCredentialsClient(Aws::Client::ClientConfiguration
   const&, char const*, char const*, char const*) */

ECSCredentialsClient * __thiscall
Aws::Internal::ECSCredentialsClient::ECSCredentialsClient
          (ECSCredentialsClient *this,ClientConfiguration *param_1,char *param_2,char *param_3,
          char *param_4)

{
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [8];

  AWSHttpResourceClient::AWSHttpResourceClient
            ((AWSHttpResourceClient *)this,param_1,"ECSCredentialsClient");
  *(undefined ***)this = &PTR__ECSCredentialsClient_0065d424;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x48),param_2,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x60),param_3,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x78),param_4,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
