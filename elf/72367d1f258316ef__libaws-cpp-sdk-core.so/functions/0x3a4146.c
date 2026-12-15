// 功能：返回表达式 this + 0x18 的值。
// 名称：GetAWSSecretKey[abi:cxx11]
// 地址：0x3a4146
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::GetAWSSecretKey[abi:cxx11]() const */

AWSCredentials * __thiscall
Aws::Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(AWSCredentials *this)

{
  return this + 0x18;
}
