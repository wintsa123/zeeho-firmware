// 功能：析构 DeleteBucketOwnershipControlsRequest 对象。
// 名称：~DeleteBucketOwnershipControlsRequest
// 地址：0x30bb60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketOwnershipControlsRequest::~DeleteBucketOwnershipControlsRequest() */

DeleteBucketOwnershipControlsRequest * __thiscall
Aws::S3::Model::DeleteBucketOwnershipControlsRequest::~DeleteBucketOwnershipControlsRequest
          (DeleteBucketOwnershipControlsRequest *this)

{
  ~DeleteBucketOwnershipControlsRequest(this);
  operator_delete(this);
  return this;
}
