// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketPolicyResult>
// 地址：0x16c7d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketPolicyResult * std::forward<AlibabaCloud::OSS::GetBucketPolicyResult>(type *param_1)

{
  GetBucketPolicyResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketPolicyResult>(param_1);
  return pGVar1;
}
