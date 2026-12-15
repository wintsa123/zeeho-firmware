// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketAclResult>
// 地址：0x16d600
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketAclResult * std::forward<AlibabaCloud::OSS::GetBucketAclResult>(type *param_1)

{
  GetBucketAclResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketAclResult>(param_1);
  return pGVar1;
}
