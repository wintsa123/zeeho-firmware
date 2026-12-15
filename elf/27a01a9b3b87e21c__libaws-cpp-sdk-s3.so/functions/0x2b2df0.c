// 功能：返回表达式 this + 0x8c 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b2df0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketRequest::GetBucket[abi:cxx11]() const */

CreateBucketRequest * __thiscall
Aws::S3::Model::CreateBucketRequest::GetBucket_abi_cxx11_(CreateBucketRequest *this)

{
  return this + 0x8c;
}
