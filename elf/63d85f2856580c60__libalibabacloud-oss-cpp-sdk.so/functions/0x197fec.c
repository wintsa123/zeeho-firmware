// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketCorsResult>
// 地址：0x197fec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketCorsResult&&
   std::forward<AlibabaCloud::OSS::GetBucketCorsResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketCorsResult>::type&)
    */

GetBucketCorsResult * std::forward<AlibabaCloud::OSS::GetBucketCorsResult>(type *param_1)

{
  return (GetBucketCorsResult *)param_1;
}
