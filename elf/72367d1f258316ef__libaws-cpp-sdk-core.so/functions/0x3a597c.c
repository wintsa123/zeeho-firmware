// 功能：析构 STSAssumeRoleWithWebIdentityRequest 对象。
// 名称：~STSAssumeRoleWithWebIdentityRequest
// 地址：0x3a597c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityRequest::~STSAssumeRoleWithWebIdentityRequest()
    */

STSAssumeRoleWithWebIdentityRequest * __thiscall
Aws::Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityRequest::
~STSAssumeRoleWithWebIdentityRequest(STSAssumeRoleWithWebIdentityRequest *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
