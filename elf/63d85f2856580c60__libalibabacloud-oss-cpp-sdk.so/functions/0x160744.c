// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::InitiateBucketWormResult>
// 地址：0x160744
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InitiateBucketWormResult * std::forward<AlibabaCloud::OSS::InitiateBucketWormResult>(type *param_1)

{
  InitiateBucketWormResult *pIVar1;

  pIVar1 = forward<AlibabaCloud::OSS::InitiateBucketWormResult>(param_1);
  return pIVar1;
}
