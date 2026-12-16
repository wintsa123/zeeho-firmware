// 功能：析构 DeleteBucketPolicyRequest 对象。
// 名称：~DeleteBucketPolicyRequest
// 地址：0x30baf0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketPolicyRequest::~DeleteBucketPolicyRequest() */

DeleteBucketPolicyRequest * __thiscall
Aws::S3::Model::DeleteBucketPolicyRequest::~DeleteBucketPolicyRequest
          (DeleteBucketPolicyRequest *this)

{
  ~DeleteBucketPolicyRequest(this);
  operator_delete(this);
  return this;
}
