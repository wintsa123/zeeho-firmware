// 功能：返回表达式 this + 0xa4 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b5b2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketPolicyRequest::GetBucket[abi:cxx11]() const */

PutBucketPolicyRequest * __thiscall
Aws::S3::Model::PutBucketPolicyRequest::GetBucket_abi_cxx11_(PutBucketPolicyRequest *this)

{
  return this + 0xa4;
}
