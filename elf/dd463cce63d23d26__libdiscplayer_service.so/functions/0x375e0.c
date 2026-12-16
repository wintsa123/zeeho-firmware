// 功能：实现 VCD_Get_AudioLanguage：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_AudioLanguage，操作全局量 LAB_00028d0c，返回处理结果。
// 名称：VCD_Get_AudioLanguage
// 地址：0x375e0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_AudioLanguage(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_AudioLanguage(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028d0c)(param_1);
  return;
}
