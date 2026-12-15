// 功能：实现 SetObjectTagging：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetObjectTagging、FUN_0017cf3a、FUN_0018dfc4，返回处理结果。
// 名称：SetObjectTagging
// 地址：0x170e48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetObjectTagging(AlibabaCloud::OSS::SetObjectTaggingRequest const&)
   const */

SetObjectTaggingRequest *
AlibabaCloud::OSS::OssClient::SetObjectTagging(SetObjectTaggingRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018dfc4(param_1,uVar1,in_r2);
  return param_1;
}
