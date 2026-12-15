// 功能：实现 DVD_Get_Version：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_Version、DVD_GetVersion，返回处理结果。
// 名称：DVD_Get_Version
// 地址：0x373ac
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_Version(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::DVD_Get_Version(DiscPlayer *this,uint *param_1)

{
  DVD_GetVersion(param_1);
  return 0;
}
