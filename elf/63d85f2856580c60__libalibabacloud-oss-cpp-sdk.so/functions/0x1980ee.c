// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketVersioningResult>
// 地址：0x1980ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketVersioningResult&&
   std::forward<AlibabaCloud::OSS::GetBucketVersioningResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketVersioningResult>::type&)
    */

GetBucketVersioningResult *
std::forward<AlibabaCloud::OSS::GetBucketVersioningResult>(type *param_1)

{
  return (GetBucketVersioningResult *)param_1;
}
