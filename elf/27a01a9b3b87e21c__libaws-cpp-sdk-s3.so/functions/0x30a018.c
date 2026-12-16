// 功能：析构 PutBucketCorsRequest 对象。
// 名称：~PutBucketCorsRequest
// 地址：0x30a018
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketCorsRequest::~PutBucketCorsRequest() */

PutBucketCorsRequest * __thiscall
Aws::S3::Model::PutBucketCorsRequest::~PutBucketCorsRequest(PutBucketCorsRequest *this)

{
  ~PutBucketCorsRequest(this);
  operator_delete(this);
  return this;
}
