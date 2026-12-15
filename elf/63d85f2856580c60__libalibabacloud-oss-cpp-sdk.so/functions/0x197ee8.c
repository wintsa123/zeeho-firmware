// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketRefererResult>
// 地址：0x197ee8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketRefererResult&&
   std::forward<AlibabaCloud::OSS::GetBucketRefererResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketRefererResult>::type&)
    */

GetBucketRefererResult * std::forward<AlibabaCloud::OSS::GetBucketRefererResult>(type *param_1)

{
  return (GetBucketRefererResult *)param_1;
}
