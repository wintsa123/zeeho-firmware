// 功能：实现 CDDA_Get_DiscElapsedTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_DiscElapsedTime，操作全局量 LAB_00028c3c，返回处理结果。
// 名称：CDDA_Get_DiscElapsedTime
// 地址：0x374a0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_DiscElapsedTime(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_DiscElapsedTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028c3c)(param_1);
  return;
}
