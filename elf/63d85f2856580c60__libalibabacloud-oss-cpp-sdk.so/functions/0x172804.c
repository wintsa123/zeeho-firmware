// 功能：实现 GetLiveChannelStat：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetLiveChannelStat、FUN_0017cf3a、FUN_001902aa，返回处理结果。
// 名称：GetLiveChannelStat
// 地址：0x172804
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetLiveChannelStat(AlibabaCloud::OSS::GetLiveChannelStatRequest
   const&) const */

GetLiveChannelStatRequest *
AlibabaCloud::OSS::OssClient::GetLiveChannelStat(GetLiveChannelStatRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_001902aa(param_1,uVar1,in_r2);
  return param_1;
}
