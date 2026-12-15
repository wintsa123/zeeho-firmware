// 功能：析构 GetBucketLoggingRequest 对象。
// 名称：~GetBucketLoggingRequest
// 地址：0x30b2b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLoggingRequest::~GetBucketLoggingRequest() */

GetBucketLoggingRequest * __thiscall
Aws::S3::Model::GetBucketLoggingRequest::~GetBucketLoggingRequest(GetBucketLoggingRequest *this)

{
  ~GetBucketLoggingRequest(this);
  operator_delete(this);
  return this;
}
