// 功能：实现 PutLiveChannelStatus：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::PutLiveChannelStatus、FUN_0017cf3a、FUN_0018ff0c，返回处理结果。
// 名称：PutLiveChannelStatus
// 地址：0x17275c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutLiveChannelStatus(AlibabaCloud::OSS::PutLiveChannelStatusRequest
   const&) const */

PutLiveChannelStatusRequest *
AlibabaCloud::OSS::OssClient::PutLiveChannelStatus(PutLiveChannelStatusRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018ff0c(param_1,uVar1,in_r2);
  return param_1;
}
