// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b4834
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketRequest::GetBucket[abi:cxx11]() const */

HeadBucketRequest * __thiscall
Aws::S3::Model::HeadBucketRequest::GetBucket_abi_cxx11_(HeadBucketRequest *this)

{
  return this + 0x84;
}
