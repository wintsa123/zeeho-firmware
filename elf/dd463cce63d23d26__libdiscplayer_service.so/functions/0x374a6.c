// 功能：实现 CDDA_Get_RepeatMode：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_RepeatMode，操作全局量 LAB_000291c4，返回处理结果。
// 名称：CDDA_Get_RepeatMode
// 地址：0x374a6
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_RepeatMode(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_RepeatMode(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000291c4)(param_1);
  return;
}
