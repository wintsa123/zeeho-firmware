// 功能：构造 SSOCredentialsClient 对象。
// 名称：SSOCredentialsClient
// 地址：0x3306d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOCredentialsClient(Aws::Client::ClientConfiguration
   const&) */

SSOCredentialsClient * __thiscall
Aws::Internal::SSOCredentialsClient::SSOCredentialsClient
          (SSOCredentialsClient *this,ClientConfiguration *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_184 [200];
  unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
  auStack_bc [4];
  Aws aAStack_b8 [4];
  ClientConfiguration aCStack_b4 [24];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  ClientConfiguration aCStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int *local_14;

  AWSHttpResourceClient::AWSHttpResourceClient
            ((AWSHttpResourceClient *)this,param_1,"SSOResourceClient");
  *(undefined ***)this = &PTR__SSOCredentialsClient_0065d3ec;
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  MakeUnique<Aws::Client::JsonErrorMarshaller>(aAStack_b8,"SSOResourceClient");
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
            (auStack_bc,aAStack_b8);
  AWSHttpResourceClient::SetErrorMarshaller((AWSHttpResourceClient *)this,auStack_bc);
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  ~unique_ptr(auStack_bc);
  std::unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
  ~unique_ptr((unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
               *)aAStack_b8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_9c,"portal.sso.",aaStack_84);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_80,"federation/credentials",aaStack_68);
  buildEndpoint(aCStack_b4,(string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x48),(string *)aCStack_b4);
  std::__cxx11::string::~string((string *)aCStack_b4);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  std::__cxx11::string::~string(asStack_9c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"oidc.",aaStack_34);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,"token",aaStack_18);
  buildEndpoint(aCStack_64,(string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x60),(string *)aCStack_64);
  std::__cxx11::string::~string((string *)aCStack_64);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_184);
    poVar3 = std::operator<<((ostream *)aoStack_184,"Creating SSO ResourceClient with endpoint: ");
    std::operator<<(poVar3,(string *)(this + 0x48));
    (**(code **)(*local_14 + 0x14))(local_14,4,"SSOResourceClient",aoStack_184);
    std::__cxx11::ostringstream::~ostringstream(aoStack_184);
  }
  return this;
}
