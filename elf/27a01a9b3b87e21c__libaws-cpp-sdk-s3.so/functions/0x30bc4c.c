// 功能：析构 DeleteBucketLifecycleRequest 对象。
// 名称：~DeleteBucketLifecycleRequest
// 地址：0x30bc4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketLifecycleRequest::~DeleteBucketLifecycleRequest() */

DeleteBucketLifecycleRequest * __thiscall
Aws::S3::Model::DeleteBucketLifecycleRequest::~DeleteBucketLifecycleRequest
          (DeleteBucketLifecycleRequest *this)

{
  ~DeleteBucketLifecycleRequest(this);
  operator_delete(this);
  return this;
}
