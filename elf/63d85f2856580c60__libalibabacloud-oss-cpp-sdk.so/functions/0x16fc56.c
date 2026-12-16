// 功能：实现 DeleteBucketTagging：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketTagging、FUN_0017cf3a、FUN_0018a25a，返回处理结果。
// 名称：DeleteBucketTagging
// 地址：0x16fc56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketTagging(AlibabaCloud::OSS::DeleteBucketTaggingRequest
   const&) const */

DeleteBucketTaggingRequest *
AlibabaCloud::OSS::OssClient::DeleteBucketTagging(DeleteBucketTaggingRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018a25a(param_1,uVar1,in_r2);
  return param_1;
}
