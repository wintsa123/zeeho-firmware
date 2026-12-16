// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult>
// 地址：0x198150
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult&&
   std::forward<AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult>(std::remove_reference<AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult>::type&)
    */

ListBucketInventoryConfigurationsResult *
std::forward<AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult>(type *param_1)

{
  return (ListBucketInventoryConfigurationsResult *)param_1;
}
