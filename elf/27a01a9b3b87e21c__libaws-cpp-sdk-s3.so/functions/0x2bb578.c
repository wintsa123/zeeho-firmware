// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：GetErrorType
// 地址：0x2bb578
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::GetErrorType() const */

undefined4 __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::GetErrorType(AWSError<Aws::S3::S3Errors> *this)

{
  return *(undefined4 *)this;
}
