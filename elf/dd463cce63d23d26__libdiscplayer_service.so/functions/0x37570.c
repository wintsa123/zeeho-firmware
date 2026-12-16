// 功能：实现 VCD_Get_CurrentTrkTotalTime：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_CurrentTrkTotalTime，操作全局量 LAB_00028d94，返回处理结果。
// 名称：VCD_Get_CurrentTrkTotalTime
// 地址：0x37570
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_CurrentTrkTotalTime(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::VCD_Get_CurrentTrkTotalTime(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028d94)(param_1);
  return;
}
