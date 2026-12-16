// 功能：析构 S3Error 对象。
// 名称：~S3Error
// 地址：0x2b1d96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Error::~S3Error() */

S3Error * __thiscall Aws::S3::S3Error::~S3Error(S3Error *this)

{
  Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)this);
  return this;
}
