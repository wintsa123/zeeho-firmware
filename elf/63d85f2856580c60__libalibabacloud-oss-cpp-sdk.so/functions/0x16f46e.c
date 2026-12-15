// 功能：实现 ListBucketInventoryConfigurations：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListBucketInventoryConfigurations、FUN_0017cf3a、FUN_0018c358，返回处理结果。
// 名称：ListBucketInventoryConfigurations
// 地址：0x16f46e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListBucketInventoryConfigurations(AlibabaCloud::OSS::ListBucketInventoryConfigurationsRequest
   const&) const */

ListBucketInventoryConfigurationsRequest *
AlibabaCloud::OSS::OssClient::ListBucketInventoryConfigurations
          (ListBucketInventoryConfigurationsRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018c358(param_1,uVar1,in_r2);
  return param_1;
}
