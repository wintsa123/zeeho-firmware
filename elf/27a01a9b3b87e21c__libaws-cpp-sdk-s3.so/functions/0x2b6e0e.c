// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b6e0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentRequest::GetBucket[abi:cxx11]() const */

SelectObjectContentRequest * __thiscall
Aws::S3::Model::SelectObjectContentRequest::GetBucket_abi_cxx11_(SelectObjectContentRequest *this)

{
  return this + 0x84;
}
