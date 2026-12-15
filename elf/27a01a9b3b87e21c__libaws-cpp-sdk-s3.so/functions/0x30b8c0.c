// 功能：析构 DeleteObjectRequest 对象。
// 名称：~DeleteObjectRequest
// 地址：0x30b8c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectRequest::~DeleteObjectRequest() */

DeleteObjectRequest * __thiscall
Aws::S3::Model::DeleteObjectRequest::~DeleteObjectRequest(DeleteObjectRequest *this)

{
  ~DeleteObjectRequest(this);
  operator_delete(this);
  return this;
}
