// 功能：析构 PutBucketRequestPaymentRequest 对象。
// 名称：~PutBucketRequestPaymentRequest
// 地址：0x309a6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketRequestPaymentRequest::~PutBucketRequestPaymentRequest() */

PutBucketRequestPaymentRequest * __thiscall
Aws::S3::Model::PutBucketRequestPaymentRequest::~PutBucketRequestPaymentRequest
          (PutBucketRequestPaymentRequest *this)

{
  ~PutBucketRequestPaymentRequest(this);
  operator_delete(this);
  return this;
}
