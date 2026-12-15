// 功能：实现 GetLiveChannelHistory：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetLiveChannelHistory、FUN_0017cf3a、FUN_00190624，返回处理结果。
// 名称：GetLiveChannelHistory
// 地址：0x172858
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetLiveChannelHistory(AlibabaCloud::OSS::GetLiveChannelHistoryRequest
   const&) const */

GetLiveChannelHistoryRequest *
AlibabaCloud::OSS::OssClient::GetLiveChannelHistory(GetLiveChannelHistoryRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00190624(param_1,uVar1,in_r2);
  return param_1;
}
