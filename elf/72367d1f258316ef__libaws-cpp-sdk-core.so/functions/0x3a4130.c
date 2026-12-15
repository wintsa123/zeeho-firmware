// 功能：原样返回传入的 this。
// 名称：GetAWSAccessKeyId[abi:cxx11]
// 地址：0x3a4130
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::GetAWSAccessKeyId[abi:cxx11]() const */

AWSCredentials * __thiscall
Aws::Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(AWSCredentials *this)

{
  return this;
}
