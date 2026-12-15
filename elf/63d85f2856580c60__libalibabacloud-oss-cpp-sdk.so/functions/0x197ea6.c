// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketInfoResult>
// 地址：0x197ea6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketInfoResult&&
   std::forward<AlibabaCloud::OSS::GetBucketInfoResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketInfoResult>::type&)
    */

GetBucketInfoResult * std::forward<AlibabaCloud::OSS::GetBucketInfoResult>(type *param_1)

{
  return (GetBucketInfoResult *)param_1;
}
