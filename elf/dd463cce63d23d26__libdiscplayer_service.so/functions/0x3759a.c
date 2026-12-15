// 功能：实现 VCD_Get_PlaybackStatus：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_PlaybackStatus，操作全局量 LAB_000291d4，返回处理结果。
// 名称：VCD_Get_PlaybackStatus
// 地址：0x3759a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_PlaybackStatus(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_PlaybackStatus(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000291d4)(param_1);
  return;
}
