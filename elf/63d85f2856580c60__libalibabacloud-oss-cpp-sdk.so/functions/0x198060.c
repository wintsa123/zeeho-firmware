// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::GetBucketEncryptionResult>
// 地址：0x198060
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::GetBucketEncryptionResult&&
   std::forward<AlibabaCloud::OSS::GetBucketEncryptionResult>(std::remove_reference<AlibabaCloud::OSS::GetBucketEncryptionResult>::type&)
    */

GetBucketEncryptionResult *
std::forward<AlibabaCloud::OSS::GetBucketEncryptionResult>(type *param_1)

{
  return (GetBucketEncryptionResult *)param_1;
}
