// 功能：SetObjectAclRequest：设置 Acl。
// 名称：setAcl
// 地址：0x210ae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclRequest::setAcl(AlibabaCloud::OSS::CannedAccessControlList) */

void __thiscall
AlibabaCloud::OSS::SetObjectAclRequest::setAcl(SetObjectAclRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x90) = param_2;
  this[0x94] = (SetObjectAclRequest)0x1;
  return;
}
