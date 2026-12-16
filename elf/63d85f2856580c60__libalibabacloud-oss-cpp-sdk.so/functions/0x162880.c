// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::Bucket_const&>
// 地址：0x162880
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::forward<AlibabaCloud::OSS::Bucket_const&>(type *param_1)

{
  Bucket *pBVar1;

  pBVar1 = forward<AlibabaCloud::OSS::Bucket_const&>(param_1);
  return pBVar1;
}
