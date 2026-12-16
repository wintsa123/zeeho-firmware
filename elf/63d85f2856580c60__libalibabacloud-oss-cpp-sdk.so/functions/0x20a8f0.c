// 功能：析构 SelectObjectRequest 对象。
// 名称：~SelectObjectRequest
// 地址：0x20a8f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::~SelectObjectRequest() */

SelectObjectRequest * __thiscall
AlibabaCloud::OSS::SelectObjectRequest::~SelectObjectRequest(SelectObjectRequest *this)

{
  ~SelectObjectRequest(this);
  operator_delete(this);
  return this;
}
