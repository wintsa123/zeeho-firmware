// 功能：析构 ListMultipartUploadsRequest 对象。
// 名称：~ListMultipartUploadsRequest
// 地址：0x30a518
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsRequest::~ListMultipartUploadsRequest() */

ListMultipartUploadsRequest * __thiscall
Aws::S3::Model::ListMultipartUploadsRequest::~ListMultipartUploadsRequest
          (ListMultipartUploadsRequest *this)

{
  ~ListMultipartUploadsRequest(this);
  operator_delete(this);
  return this;
}
