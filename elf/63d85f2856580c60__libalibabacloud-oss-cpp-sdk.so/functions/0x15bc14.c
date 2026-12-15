// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketCorsResult>
// 地址：0x15bc14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketCorsResult * std::forward<AlibabaCloud::OSS::GetBucketCorsResult>(type *param_1)

{
  GetBucketCorsResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketCorsResult>(param_1);
  return pGVar1;
}
