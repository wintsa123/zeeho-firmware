// 功能：实现 CDDA_Get_CurrentTrklNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::CDDA_Get_CurrentTrklNum，操作全局量 LAB_000298fc，返回处理结果。
// 名称：CDDA_Get_CurrentTrklNum
// 地址：0x37486
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Get_CurrentTrklNum(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_Get_CurrentTrklNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000298fc)(param_1);
  return;
}
