// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetBucketEncryptionResult>
// 地址：0x15f664
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetBucketEncryptionResult *
std::forward<AlibabaCloud::OSS::GetBucketEncryptionResult>(type *param_1)

{
  GetBucketEncryptionResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetBucketEncryptionResult>(param_1);
  return pGVar1;
}
