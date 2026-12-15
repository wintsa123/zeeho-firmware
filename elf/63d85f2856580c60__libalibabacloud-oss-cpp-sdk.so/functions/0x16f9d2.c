// 功能：实现 SetBucketInventoryConfiguration：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketInventoryConfiguration、FUN_0017cf3a、FUN_00189dba，返回处理结果。
// 名称：SetBucketInventoryConfiguration
// 地址：0x16f9d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketInventoryConfiguration(AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest
   const&) const */

SetBucketInventoryConfigurationRequest *
AlibabaCloud::OSS::OssClient::SetBucketInventoryConfiguration
          (SetBucketInventoryConfigurationRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00189dba(param_1,uVar1,in_r2);
  return param_1;
}
