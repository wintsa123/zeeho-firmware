// 功能：实现 DVDVR_Get_CurrentTitleNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleNum，操作全局量 LAB_00028e44，返回处理结果。
// 名称：DVDVR_Get_CurrentTitleNum
// 地址：0x37632
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleNum(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::DVDVR_Get_CurrentTitleNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028e44)(param_1);
  return;
}
