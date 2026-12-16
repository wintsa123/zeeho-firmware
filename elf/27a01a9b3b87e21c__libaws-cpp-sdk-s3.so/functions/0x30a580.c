// 功能：析构 ListDirectoryBucketsRequest 对象。
// 名称：~ListDirectoryBucketsRequest
// 地址：0x30a580
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsRequest::~ListDirectoryBucketsRequest() */

ListDirectoryBucketsRequest * __thiscall
Aws::S3::Model::ListDirectoryBucketsRequest::~ListDirectoryBucketsRequest
          (ListDirectoryBucketsRequest *this)

{
  ~ListDirectoryBucketsRequest(this);
  operator_delete(this);
  return this;
}
