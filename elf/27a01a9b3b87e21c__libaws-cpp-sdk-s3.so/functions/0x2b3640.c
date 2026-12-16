// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b3640
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletePublicAccessBlockRequest::GetBucket[abi:cxx11]() const */

DeletePublicAccessBlockRequest * __thiscall
Aws::S3::Model::DeletePublicAccessBlockRequest::GetBucket_abi_cxx11_
          (DeletePublicAccessBlockRequest *this)

{
  return this + 0x84;
}
