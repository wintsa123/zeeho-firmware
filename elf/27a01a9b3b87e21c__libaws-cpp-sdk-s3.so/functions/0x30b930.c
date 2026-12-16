// 功能：析构 DeleteBucketWebsiteRequest 对象。
// 名称：~DeleteBucketWebsiteRequest
// 地址：0x30b930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketWebsiteRequest::~DeleteBucketWebsiteRequest() */

DeleteBucketWebsiteRequest * __thiscall
Aws::S3::Model::DeleteBucketWebsiteRequest::~DeleteBucketWebsiteRequest
          (DeleteBucketWebsiteRequest *this)

{
  ~DeleteBucketWebsiteRequest(this);
  operator_delete(this);
  return this;
}
