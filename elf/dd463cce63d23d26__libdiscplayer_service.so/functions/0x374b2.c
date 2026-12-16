// 功能：实现 CDDA_Get_PlaybackSpeed：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_PlaybackSpeed，操作全局量 LAB_00028fd0，返回处理结果。
// 名称：CDDA_Get_PlaybackSpeed
// 地址：0x374b2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_PlaybackSpeed(int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_PlaybackSpeed(DiscPlayer *this,int *param_1)

{
  (*(code *)&LAB_00028fd0)(param_1);
  return;
}
