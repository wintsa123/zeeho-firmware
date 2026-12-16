// 功能：构造 GetObjectAclResult 对象。
// 名称：GetObjectAclResult
// 地址：0x1f24c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectAclResult::GetObjectAclResult() */

GetObjectAclResult * __thiscall
AlibabaCloud::OSS::GetObjectAclResult::GetObjectAclResult(GetObjectAclResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__GetObjectAclResult_00272b5c;
  Owner::Owner((Owner *)(this + 0x38));
  return this;
}
