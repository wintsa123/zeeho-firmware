// 功能：析构 DeleteObjectTaggingRequest 对象。
// 名称：~DeleteObjectTaggingRequest
// 地址：0x30b830
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectTaggingRequest::~DeleteObjectTaggingRequest() */

DeleteObjectTaggingRequest * __thiscall
Aws::S3::Model::DeleteObjectTaggingRequest::~DeleteObjectTaggingRequest
          (DeleteObjectTaggingRequest *this)

{
  ~DeleteObjectTaggingRequest(this);
  operator_delete(this);
  return this;
}
