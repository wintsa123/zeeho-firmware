// 功能：析构 UploadPartRequest 对象。
// 名称：~UploadPartRequest
// 地址：0x309030
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartRequest::~UploadPartRequest() */

UploadPartRequest * __thiscall
Aws::S3::Model::UploadPartRequest::~UploadPartRequest(UploadPartRequest *this)

{
  ~UploadPartRequest(this);
  operator_delete(this);
  return this;
}
