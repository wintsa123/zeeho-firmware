// 功能：返回表达式 this + 0x1c 的值。
// 名称：GetSecretAccessKey[abi:cxx11]
// 地址：0x2b173c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::GetSecretAccessKey[abi:cxx11]() const */

SessionCredentials * __thiscall
Aws::S3::Model::SessionCredentials::GetSecretAccessKey_abi_cxx11_(SessionCredentials *this)

{
  return this + 0x1c;
}
