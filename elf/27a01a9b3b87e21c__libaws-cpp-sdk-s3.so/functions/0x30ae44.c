// 功能：析构 GetBucketWebsiteRequest 对象。
// 名称：~GetBucketWebsiteRequest
// 地址：0x30ae44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketWebsiteRequest::~GetBucketWebsiteRequest() */

GetBucketWebsiteRequest * __thiscall
Aws::S3::Model::GetBucketWebsiteRequest::~GetBucketWebsiteRequest(GetBucketWebsiteRequest *this)

{
  ~GetBucketWebsiteRequest(this);
  operator_delete(this);
  return this;
}
