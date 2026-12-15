// 功能：返回表达式 this + 0x1a8 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b5e20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclRequest::GetKey[abi:cxx11]() const */

PutObjectAclRequest * __thiscall
Aws::S3::Model::PutObjectAclRequest::GetKey_abi_cxx11_(PutObjectAclRequest *this)

{
  return this + 0x1a8;
}
