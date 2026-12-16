// 功能：实现 DeleteBucketEncryption：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketEncryption、FUN_0017cf3a、FUN_0018a1c6，返回处理结果。
// 名称：DeleteBucketEncryption
// 地址：0x16fc2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketEncryption(AlibabaCloud::OSS::DeleteBucketEncryptionRequest
   const&) const */

DeleteBucketEncryptionRequest *
AlibabaCloud::OSS::OssClient::DeleteBucketEncryption(DeleteBucketEncryptionRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018a1c6(param_1,uVar1,in_r2);
  return param_1;
}
