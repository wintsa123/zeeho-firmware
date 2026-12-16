// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketTaggingResult>
// 地址：0x198076
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketTaggingResult&&
   std::forward<AlibabaCloud::OSS::GetBucketTaggingResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketTaggingResult>::type&)
    */

GetBucketTaggingResult * std::forward<AlibabaCloud::OSS::GetBucketTaggingResult>(type *param_1)

{
  return (GetBucketTaggingResult *)param_1;
}
