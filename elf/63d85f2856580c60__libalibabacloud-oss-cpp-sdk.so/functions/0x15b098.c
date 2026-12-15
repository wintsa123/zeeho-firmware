// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketTaggingResult>
// 地址：0x15b098
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketTaggingResult * std::forward<AlibabaCloud::OSS::GetBucketTaggingResult>(type *param_1)

{
  GetBucketTaggingResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketTaggingResult>(param_1);
  return pGVar1;
}
