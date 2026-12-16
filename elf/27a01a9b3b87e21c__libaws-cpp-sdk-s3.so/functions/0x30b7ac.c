// 功能：析构 DeleteObjectsRequest 对象。
// 名称：~DeleteObjectsRequest
// 地址：0x30b7ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsRequest::~DeleteObjectsRequest() */

DeleteObjectsRequest * __thiscall
Aws::S3::Model::DeleteObjectsRequest::~DeleteObjectsRequest(DeleteObjectsRequest *this)

{
  ~DeleteObjectsRequest(this);
  operator_delete(this);
  return this;
}
