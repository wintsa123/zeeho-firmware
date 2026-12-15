// 功能：实现 DeleteObjectTagging：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteObjectTagging、FUN_0017cf3a、FUN_0018e04c，返回处理结果。
// 名称：DeleteObjectTagging
// 地址：0x170e72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteObjectTagging(AlibabaCloud::OSS::DeleteObjectTaggingRequest
   const&) const */

DeleteObjectTaggingRequest *
AlibabaCloud::OSS::OssClient::DeleteObjectTagging(DeleteObjectTaggingRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018e04c(param_1,uVar1,in_r2);
  return param_1;
}
