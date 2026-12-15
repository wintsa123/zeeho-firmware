// 功能：析构 SetObjectAclResult 对象。
// 名称：~SetObjectAclResult
// 地址：0x19c534
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclResult::~SetObjectAclResult() */

SetObjectAclResult * __thiscall
AlibabaCloud::OSS::SetObjectAclResult::~SetObjectAclResult(SetObjectAclResult *this)

{
  ~SetObjectAclResult(this);
  operator_delete(this);
  return this;
}
