// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::GetObjectTaggingResult>
// 地址：0x161fa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GetObjectTaggingResult * std::forward<AlibabaCloud::OSS::GetObjectTaggingResult>(type *param_1)

{
  GetObjectTaggingResult *pGVar1;

  pGVar1 = forward<AlibabaCloud::OSS::GetObjectTaggingResult>(param_1);
  return pGVar1;
}
