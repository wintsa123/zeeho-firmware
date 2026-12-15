// 功能：构造 SetObjectAclResult 对象。
// 名称：SetObjectAclResult
// 地址：0x195f6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult(AlibabaCloud::OSS::SetObjectAclResult&&)
    */

SetObjectAclResult * __thiscall
AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult
          (SetObjectAclResult *this,SetObjectAclResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__SetObjectAclResult_00272afc;
  return this;
}
