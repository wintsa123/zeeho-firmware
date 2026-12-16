// 功能：析构 GetBucketRequestPaymentRequest 对象。
// 名称：~GetBucketRequestPaymentRequest
// 地址：0x30af94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketRequestPaymentRequest::~GetBucketRequestPaymentRequest() */

GetBucketRequestPaymentRequest * __thiscall
Aws::S3::Model::GetBucketRequestPaymentRequest::~GetBucketRequestPaymentRequest
          (GetBucketRequestPaymentRequest *this)

{
  ~GetBucketRequestPaymentRequest(this);
  operator_delete(this);
  return this;
}
