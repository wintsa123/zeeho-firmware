// 功能：实现 SetBucketEncryption：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketEncryption、FUN_0017cf3a、FUN_00189b6a，返回处理结果。
// 名称：SetBucketEncryption
// 地址：0x16f900
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketEncryption(AlibabaCloud::OSS::SetBucketEncryptionRequest
   const&) const */

SetBucketEncryptionRequest *
AlibabaCloud::OSS::OssClient::SetBucketEncryption(SetBucketEncryptionRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00189b6a(param_1,uVar1,in_r2);
  return param_1;
}
