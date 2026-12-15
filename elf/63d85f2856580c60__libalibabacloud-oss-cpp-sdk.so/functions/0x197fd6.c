// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketStatResult>
// 地址：0x197fd6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketStatResult&&
   std::forward<AlibabaCloud::OSS::GetBucketStatResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketStatResult>::type&)
    */

GetBucketStatResult * std::forward<AlibabaCloud::OSS::GetBucketStatResult>(type *param_1)

{
  return (GetBucketStatResult *)param_1;
}
