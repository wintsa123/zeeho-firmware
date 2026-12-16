// 功能：实现 GetLiveChannelInfo：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetLiveChannelInfo、FUN_0017cf3a、FUN_00190468，返回处理结果。
// 名称：GetLiveChannelInfo
// 地址：0x17282e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetLiveChannelInfo(AlibabaCloud::OSS::GetLiveChannelInfoRequest
   const&) const */

GetLiveChannelInfoRequest *
AlibabaCloud::OSS::OssClient::GetLiveChannelInfo(GetLiveChannelInfoRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00190468(param_1,uVar1,in_r2);
  return param_1;
}
