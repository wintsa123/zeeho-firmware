// 功能：析构 SSOGetRoleCredentialsRequest 对象。
// 名称：~SSOGetRoleCredentialsRequest
// 地址：0x3a5918
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsRequest::~SSOGetRoleCredentialsRequest()
    */

SSOGetRoleCredentialsRequest * __thiscall
Aws::Internal::SSOCredentialsClient::SSOGetRoleCredentialsRequest::~SSOGetRoleCredentialsRequest
          (SSOGetRoleCredentialsRequest *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
