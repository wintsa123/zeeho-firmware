// 功能：实现 DVDVR_Get_CurrentAudioStreamNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_CurrentAudioStreamNum，操作全局量 LAB_00028bf0，返回处理结果。
// 名称：DVDVR_Get_CurrentAudioStreamNum
// 地址：0x3768e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_CurrentAudioStreamNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_CurrentAudioStreamNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028bf0)(param_1);
  return;
}
