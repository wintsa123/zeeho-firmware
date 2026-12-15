// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketWebsiteResult>
// 地址：0x167cb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketWebsiteResult * std::forward<AlibabaCloud::OSS::GetBucketWebsiteResult>(type *param_1)

{
  GetBucketWebsiteResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketWebsiteResult>(param_1);
  return pGVar1;
}
