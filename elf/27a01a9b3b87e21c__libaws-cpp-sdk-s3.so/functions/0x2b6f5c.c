// 功能：返回表达式 this + 0x138 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b6f5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyRequest::GetKey[abi:cxx11]() const */

UploadPartCopyRequest * __thiscall
Aws::S3::Model::UploadPartCopyRequest::GetKey_abi_cxx11_(UploadPartCopyRequest *this)

{
  return this + 0x138;
}
