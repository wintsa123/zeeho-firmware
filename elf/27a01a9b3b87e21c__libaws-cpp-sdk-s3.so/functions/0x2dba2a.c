// 功能：返回表达式 this + 100 的值。
// 名称：GetResponseHeaders[abi:cxx11]
// 地址：0x2dba2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::GetResponseHeaders[abi:cxx11]() const */

AWSError<Aws::S3::S3Errors> * __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::GetResponseHeaders_abi_cxx11_
          (AWSError<Aws::S3::S3Errors> *this)

{
  return this + 100;
}
