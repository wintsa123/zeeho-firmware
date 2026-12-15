// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b36a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAccelerateConfigurationRequest::GetBucket[abi:cxx11]() const */

GetBucketAccelerateConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketAccelerateConfigurationRequest::GetBucket_abi_cxx11_
          (GetBucketAccelerateConfigurationRequest *this)

{
  return this + 0x84;
}
