// 功能：析构 GetObjectAclResult 对象。
// 名称：~GetObjectAclResult
// 地址：0x19c76c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectAclResult::~GetObjectAclResult() */

GetObjectAclResult * __thiscall
AlibabaCloud::OSS::GetObjectAclResult::~GetObjectAclResult(GetObjectAclResult *this)

{
  ~GetObjectAclResult(this);
  operator_delete(this);
  return this;
}
