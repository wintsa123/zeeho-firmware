// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketWormResult>
// 地址：0x19823e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketWormResult&&
   std::forward<AlibabaCloud::OSS::GetBucketWormResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketWormResult>::type&)
    */

GetBucketWormResult * std::forward<AlibabaCloud::OSS::GetBucketWormResult>(type *param_1)

{
  return (GetBucketWormResult *)param_1;
}
