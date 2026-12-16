// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b428c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclRequest::GetBucket[abi:cxx11]() const */

GetObjectAclRequest * __thiscall
Aws::S3::Model::GetObjectAclRequest::GetBucket_abi_cxx11_(GetObjectAclRequest *this)

{
  return this + 0x84;
}
