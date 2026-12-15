// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b4dc4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsRequest::GetBucket[abi:cxx11]() const */

ListMultipartUploadsRequest * __thiscall
Aws::S3::Model::ListMultipartUploadsRequest::GetBucket_abi_cxx11_(ListMultipartUploadsRequest *this)

{
  return this + 0x84;
}
