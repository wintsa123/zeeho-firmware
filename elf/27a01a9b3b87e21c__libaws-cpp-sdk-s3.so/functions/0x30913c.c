// 功能：析构 UploadPartCopyRequest 对象。
// 名称：~UploadPartCopyRequest
// 地址：0x30913c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyRequest::~UploadPartCopyRequest() */

UploadPartCopyRequest * __thiscall
Aws::S3::Model::UploadPartCopyRequest::~UploadPartCopyRequest(UploadPartCopyRequest *this)

{
  ~UploadPartCopyRequest(this);
  operator_delete(this);
  return this;
}
