// 功能：实现 VCD_Get_DiscType：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_DiscType，操作全局量 LAB_00029700，返回处理结果。
// 名称：VCD_Get_DiscType
// 地址：0x375b8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_DiscType(spdiscplayer::VCD_DiscType_e*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_DiscType(DiscPlayer *this,VCD_DiscType_e *param_1)

{
  (*(code *)&LAB_00029700)(param_1);
  return;
}
