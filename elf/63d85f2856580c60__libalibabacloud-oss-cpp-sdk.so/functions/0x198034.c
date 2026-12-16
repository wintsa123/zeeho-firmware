// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketPolicyResult>
// 地址：0x198034
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketPolicyResult&&
   std::forward<AlibabaCloud::OSS::GetBucketPolicyResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketPolicyResult>::type&)
    */

GetBucketPolicyResult * std::forward<AlibabaCloud::OSS::GetBucketPolicyResult>(type *param_1)

{
  return (GetBucketPolicyResult *)param_1;
}
