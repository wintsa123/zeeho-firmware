// 功能：析构 PutBucketLoggingRequest 对象。
// 名称：~PutBucketLoggingRequest
// 地址：0x309d90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLoggingRequest::~PutBucketLoggingRequest() */

PutBucketLoggingRequest * __thiscall
Aws::S3::Model::PutBucketLoggingRequest::~PutBucketLoggingRequest(PutBucketLoggingRequest *this)

{
  ~PutBucketLoggingRequest(this);
  operator_delete(this);
  return this;
}
