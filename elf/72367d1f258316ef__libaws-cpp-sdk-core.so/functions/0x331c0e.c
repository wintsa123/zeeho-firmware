// 功能：将 SecretAccessKey 保存到 AWSCredentials 成员 this+0x18
// 名称：SetAWSSecretKey
// 地址：0x331c0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::SetAWSSecretKey(std::__cxx11::string const&) */

void __thiscall Aws::Auth::AWSCredentials::SetAWSSecretKey(AWSCredentials *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
