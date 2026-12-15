// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
// 地址：0x16c8e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteMarkerSummary *
std::
uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
          (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3)

{
  DeleteMarkerSummary *pDVar1;

  pDVar1 = uninitialized_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
