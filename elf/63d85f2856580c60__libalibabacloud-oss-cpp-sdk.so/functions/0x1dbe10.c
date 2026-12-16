// 功能：析构 AppendObjectRequest 对象。
// 名称：~AppendObjectRequest
// 地址：0x1dbe10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::~AppendObjectRequest() */

AppendObjectRequest * __thiscall
AlibabaCloud::OSS::AppendObjectRequest::~AppendObjectRequest(AppendObjectRequest *this)

{
  ~AppendObjectRequest(this);
  operator_delete(this);
  return this;
}
