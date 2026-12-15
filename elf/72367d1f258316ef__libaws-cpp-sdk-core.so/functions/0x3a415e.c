// 功能：返回表达式 this + 0x30 的值。
// 名称：GetSessionToken[abi:cxx11]
// 地址：0x3a415e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::GetSessionToken[abi:cxx11]() const */

AWSCredentials * __thiscall
Aws::Auth::AWSCredentials::GetSessionToken_abi_cxx11_(AWSCredentials *this)

{
  return this + 0x30;
}
