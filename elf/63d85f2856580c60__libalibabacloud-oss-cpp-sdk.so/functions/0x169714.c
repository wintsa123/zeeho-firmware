// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::DeleteMarkerSummary>
// 地址：0x169714
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteMarkerSummary *
std::__addressof<AlibabaCloud::OSS::DeleteMarkerSummary>(DeleteMarkerSummary *param_1)

{
  DeleteMarkerSummary *pDVar1;

  pDVar1 = __addressof<AlibabaCloud::OSS::DeleteMarkerSummary>(param_1);
  return pDVar1;
}
