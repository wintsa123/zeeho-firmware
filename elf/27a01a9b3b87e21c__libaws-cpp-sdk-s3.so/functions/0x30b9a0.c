// 功能：析构 DeleteBucketTaggingRequest 对象。
// 名称：~DeleteBucketTaggingRequest
// 地址：0x30b9a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketTaggingRequest::~DeleteBucketTaggingRequest() */

DeleteBucketTaggingRequest * __thiscall
Aws::S3::Model::DeleteBucketTaggingRequest::~DeleteBucketTaggingRequest
          (DeleteBucketTaggingRequest *this)

{
  ~DeleteBucketTaggingRequest(this);
  operator_delete(this);
  return this;
}
