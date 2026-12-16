// 功能：析构 RestoreObjectRequest 对象。
// 名称：~RestoreObjectRequest
// 地址：0x309340
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectRequest::~RestoreObjectRequest() */

RestoreObjectRequest * __thiscall
Aws::S3::Model::RestoreObjectRequest::~RestoreObjectRequest(RestoreObjectRequest *this)

{
  ~RestoreObjectRequest(this);
  operator_delete(this);
  return this;
}
