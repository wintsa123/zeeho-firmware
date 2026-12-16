// 功能：返回表达式 this + 0xa0 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b2be2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadRequest::GetKey[abi:cxx11]() const */

CompleteMultipartUploadRequest * __thiscall
Aws::S3::Model::CompleteMultipartUploadRequest::GetKey_abi_cxx11_
          (CompleteMultipartUploadRequest *this)

{
  return this + 0xa0;
}
