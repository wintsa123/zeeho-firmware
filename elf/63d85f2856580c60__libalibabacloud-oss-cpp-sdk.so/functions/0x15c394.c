// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::SetObjectAclResult>
// 地址：0x15c394
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SetObjectAclResult * std::forward<AlibabaCloud::OSS::SetObjectAclResult>(type *param_1)

{
  SetObjectAclResult *pSVar1;

  pSVar1 = forward<AlibabaCloud::OSS::SetObjectAclResult>(param_1);
  return pSVar1;
}
