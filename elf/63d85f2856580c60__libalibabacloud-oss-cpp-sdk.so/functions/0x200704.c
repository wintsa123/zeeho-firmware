// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
// 地址：0x200704
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::DeleteMarkerSummary,
   AlibabaCloud::OSS::DeleteMarkerSummary const&>(AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary const&) */

void std::
     _Construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
               (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2)

{
  DeleteMarkerSummary *pDVar1;
  DeleteMarkerSummary *this;

  pDVar1 = forward<AlibabaCloud::OSS::DeleteMarkerSummary_const&>((type *)param_2);
  this = operator_new(0x7c,param_1);
  AlibabaCloud::OSS::DeleteMarkerSummary::DeleteMarkerSummary(this,pDVar1);
  return;
}
