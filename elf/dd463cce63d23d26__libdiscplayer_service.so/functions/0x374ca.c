// 功能：实现 CDDA_Get_Version：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_Version、CDDA_GetVersion，返回处理结果。
// 名称：CDDA_Get_Version
// 地址：0x374ca
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_Version(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::CDDA_Get_Version(DiscPlayer *this,uint *param_1)

{
  CDDA_GetVersion(param_1);
  return 0;
}
