// 功能：析构 BucketLoggingStatus 对象。
// 名称：~BucketLoggingStatus
// 地址：0x2b599c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLoggingStatus::~BucketLoggingStatus() */

BucketLoggingStatus * __thiscall
Aws::S3::Model::BucketLoggingStatus::~BucketLoggingStatus(BucketLoggingStatus *this)

{
  LoggingEnabled::~LoggingEnabled((LoggingEnabled *)this);
  return this;
}
