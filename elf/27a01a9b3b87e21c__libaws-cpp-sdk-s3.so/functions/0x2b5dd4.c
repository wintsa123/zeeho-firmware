// 功能：返回表达式 this + 0xdc 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b5dd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclRequest::GetBucket[abi:cxx11]() const */

PutObjectAclRequest * __thiscall
Aws::S3::Model::PutObjectAclRequest::GetBucket_abi_cxx11_(PutObjectAclRequest *this)

{
  return this + 0xdc;
}
