// 功能：返回表达式 this + 4 的值。
// 名称：GetExceptionName[abi:cxx11]
// 地址：0x2db9fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::GetExceptionName[abi:cxx11]() const */

AWSError<Aws::S3::S3Errors> * __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::GetExceptionName_abi_cxx11_
          (AWSError<Aws::S3::S3Errors> *this)

{
  return this + 4;
}
