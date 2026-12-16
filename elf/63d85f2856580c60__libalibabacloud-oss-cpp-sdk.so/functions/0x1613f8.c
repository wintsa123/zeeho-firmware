// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
// 地址：0x1613f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
               (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
            (param_1,param_2,param_3);
  return;
}
