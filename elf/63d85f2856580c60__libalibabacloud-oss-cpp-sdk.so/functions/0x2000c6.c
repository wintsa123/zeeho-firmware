// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::DeleteMarkerSummary_const&>
// 地址：0x2000c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteMarkerSummary const& std::forward<AlibabaCloud::OSS::DeleteMarkerSummary
   const&>(std::remove_reference<AlibabaCloud::OSS::DeleteMarkerSummary const&>::type&) */

DeleteMarkerSummary * std::forward<AlibabaCloud::OSS::DeleteMarkerSummary_const&>(type *param_1)

{
  return (DeleteMarkerSummary *)param_1;
}
