// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::SetObjectTaggingResult>
// 地址：0x198616
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::SetObjectTaggingResult&&
   std::forward<AlibabaCloud::OSS::SetObjectTaggingResult>(std::remove_reference<AlibabaCloud::OSS::SetObjectTaggingResult>::type&)
    */

SetObjectTaggingResult * std::forward<AlibabaCloud::OSS::SetObjectTaggingResult>(type *param_1)

{
  return (SetObjectTaggingResult *)param_1;
}
