// 功能：析构 CopyObjectRequest 对象。
// 名称：~CopyObjectRequest
// 地址：0x1863dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectRequest::~CopyObjectRequest() */

CopyObjectRequest * __thiscall
AlibabaCloud::OSS::CopyObjectRequest::~CopyObjectRequest(CopyObjectRequest *this)

{
  ~CopyObjectRequest(this);
  operator_delete(this);
  return this;
}
