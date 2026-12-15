// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::SetObjectTaggingResult>
// 地址：0x164638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SetObjectTaggingResult * std::forward<AlibabaCloud::OSS::SetObjectTaggingResult>(type *param_1)

{
  SetObjectTaggingResult *pSVar1;

  pSVar1 = forward<AlibabaCloud::OSS::SetObjectTaggingResult>(param_1);
  return pSVar1;
}
