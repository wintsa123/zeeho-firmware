// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketLoggingResult>
// 地址：0x197ebc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketLoggingResult&&
   std::forward<AlibabaCloud::OSS::GetBucketLoggingResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketLoggingResult>::type&)
    */

GetBucketLoggingResult * std::forward<AlibabaCloud::OSS::GetBucketLoggingResult>(type *param_1)

{
  return (GetBucketLoggingResult *)param_1;
}
