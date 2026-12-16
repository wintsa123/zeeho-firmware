// 功能：实现 GetBucketInventoryConfiguration：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketInventoryConfiguration、FUN_0017cf3a、FUN_0018c198，返回处理结果。
// 名称：GetBucketInventoryConfiguration
// 地址：0x17025a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketInventoryConfiguration(AlibabaCloud::OSS::GetBucketInventoryConfigurationRequest
   const&) const */

GetBucketInventoryConfigurationRequest *
AlibabaCloud::OSS::OssClient::GetBucketInventoryConfiguration
          (GetBucketInventoryConfigurationRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018c198(param_1,uVar1,in_r2);
  return param_1;
}
