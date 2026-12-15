// 功能：实现 GetVodPlaylist：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetVodPlaylist、FUN_0017cf3a、FUN_001901f8，返回处理结果。
// 名称：GetVodPlaylist
// 地址：0x1727da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetVodPlaylist(AlibabaCloud::OSS::GetVodPlaylistRequest const&)
   const */

GetVodPlaylistRequest * AlibabaCloud::OSS::OssClient::GetVodPlaylist(GetVodPlaylistRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_001901f8(param_1,uVar1,in_r2);
  return param_1;
}
