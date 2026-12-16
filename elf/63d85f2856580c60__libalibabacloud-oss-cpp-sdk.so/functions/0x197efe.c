// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketLifecycleResult>
// 地址：0x197efe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketLifecycleResult&&
   std::forward<AlibabaCloud::OSS::GetBucketLifecycleResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketLifecycleResult>::type&)
    */

GetBucketLifecycleResult * std::forward<AlibabaCloud::OSS::GetBucketLifecycleResult>(type *param_1)

{
  return (GetBucketLifecycleResult *)param_1;
}
