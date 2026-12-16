// 功能：SetBucketAclRequest：设置 Acl。
// 名称：setAcl
// 地址：0x20aae0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketAclRequest::setAcl(AlibabaCloud::OSS::CannedAccessControlList) */

void __thiscall
AlibabaCloud::OSS::SetBucketAclRequest::setAcl(SetBucketAclRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x74) = param_2;
  return;
}
