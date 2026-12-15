// 功能：析构 CreateBucketRequest 对象。
// 名称：~CreateBucketRequest
// 地址：0x30c084
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketRequest::~CreateBucketRequest() */

CreateBucketRequest * __thiscall
Aws::S3::Model::CreateBucketRequest::~CreateBucketRequest(CreateBucketRequest *this)

{
  ~CreateBucketRequest(this);
  operator_delete(this);
  return this;
}
