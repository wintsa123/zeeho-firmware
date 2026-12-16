// 功能：析构 HeadBucketRequest 对象。
// 名称：~HeadBucketRequest
// 地址：0x30a8a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketRequest::~HeadBucketRequest() */

HeadBucketRequest * __thiscall
Aws::S3::Model::HeadBucketRequest::~HeadBucketRequest(HeadBucketRequest *this)

{
  ~HeadBucketRequest(this);
  operator_delete(this);
  return this;
}
