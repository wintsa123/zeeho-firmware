// 功能：析构 STSAssumeRoleWebIdentityCredentialsProvider 对象。
// 名称：~STSAssumeRoleWebIdentityCredentialsProvider
// 地址：0x3e2fa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::~STSAssumeRoleWebIdentityCredentialsProvider()
    */

STSAssumeRoleWebIdentityCredentialsProvider * __thiscall
Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::~STSAssumeRoleWebIdentityCredentialsProvider
          (STSAssumeRoleWebIdentityCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__STSAssumeRoleWebIdentityCredentialsProvider_0065ecf4;
  std::__cxx11::string::~string((string *)(this + 0x180));
  std::__cxx11::string::~string((string *)(this + 0x168));
  std::__cxx11::string::~string((string *)(this + 0x150));
  std::__cxx11::string::~string((string *)(this + 0x138));
  AWSCredentials::~AWSCredentials((AWSCredentials *)(this + 0xe0));
  std::
  unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
  ::~unique_ptr((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                 *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
