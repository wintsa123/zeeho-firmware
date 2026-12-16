// 功能：析构 PutBucketOwnershipControlsRequest 对象。
// 名称：~PutBucketOwnershipControlsRequest
// 地址：0x309c00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketOwnershipControlsRequest::~PutBucketOwnershipControlsRequest() */

PutBucketOwnershipControlsRequest * __thiscall
Aws::S3::Model::PutBucketOwnershipControlsRequest::~PutBucketOwnershipControlsRequest
          (PutBucketOwnershipControlsRequest *this)

{
  ~PutBucketOwnershipControlsRequest(this);
  operator_delete(this);
  return this;
}
