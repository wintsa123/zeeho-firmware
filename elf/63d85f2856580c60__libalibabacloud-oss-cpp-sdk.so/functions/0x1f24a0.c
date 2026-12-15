// 功能：析构 GetObjectAclRequest 对象。
// 名称：~GetObjectAclRequest
// 地址：0x1f24a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectAclRequest::~GetObjectAclRequest() */

GetObjectAclRequest * __thiscall
AlibabaCloud::OSS::GetObjectAclRequest::~GetObjectAclRequest(GetObjectAclRequest *this)

{
  ~GetObjectAclRequest(this);
  operator_delete(this);
  return this;
}
