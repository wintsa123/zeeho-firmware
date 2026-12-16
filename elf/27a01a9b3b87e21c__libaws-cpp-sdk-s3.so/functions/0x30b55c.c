// 功能：析构 GetBucketCorsRequest 对象。
// 名称：~GetBucketCorsRequest
// 地址：0x30b55c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketCorsRequest::~GetBucketCorsRequest() */

GetBucketCorsRequest * __thiscall
Aws::S3::Model::GetBucketCorsRequest::~GetBucketCorsRequest(GetBucketCorsRequest *this)

{
  ~GetBucketCorsRequest(this);
  operator_delete(this);
  return this;
}
