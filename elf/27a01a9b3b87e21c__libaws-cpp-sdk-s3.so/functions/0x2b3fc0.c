// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b3fc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationRequest::GetBucket[abi:cxx11]() const */

GetBucketReplicationRequest * __thiscall
Aws::S3::Model::GetBucketReplicationRequest::GetBucket_abi_cxx11_(GetBucketReplicationRequest *this)

{
  return this + 0x84;
}
