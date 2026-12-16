// 功能：析构 CopyObjectRequest 对象。
// 名称：~CopyObjectRequest
// 地址：0x30c220
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectRequest::~CopyObjectRequest() */

CopyObjectRequest * __thiscall
Aws::S3::Model::CopyObjectRequest::~CopyObjectRequest(CopyObjectRequest *this)

{
  ~CopyObjectRequest(this);
  operator_delete(this);
  return this;
}
