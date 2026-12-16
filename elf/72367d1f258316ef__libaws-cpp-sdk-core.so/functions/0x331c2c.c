// 功能：将 SessionToken 保存到 AWSCredentials 成员 this+0x30
// 名称：SetSessionToken
// 地址：0x331c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::SetSessionToken(std::__cxx11::string const&) */

void __thiscall Aws::Auth::AWSCredentials::SetSessionToken(AWSCredentials *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
