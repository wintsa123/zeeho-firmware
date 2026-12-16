// 功能：实现 GetBucketEncryption：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketEncryption、FUN_0017cf3a、FUN_0018b8ec，返回处理结果。
// 名称：GetBucketEncryption
// 地址：0x170188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketEncryption(AlibabaCloud::OSS::GetBucketEncryptionRequest
   const&) const */

GetBucketEncryptionRequest *
AlibabaCloud::OSS::OssClient::GetBucketEncryption(GetBucketEncryptionRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018b8ec(param_1,uVar1,in_r2);
  return param_1;
}
