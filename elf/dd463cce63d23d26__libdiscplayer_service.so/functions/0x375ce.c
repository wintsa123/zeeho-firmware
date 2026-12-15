// 功能：实现 VCD_GetCurPlayBackBitRateKbps：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_GetCurPlayBackBitRateKbps，操作全局量 LAB_000296a4，返回处理结果。
// 名称：VCD_GetCurPlayBackBitRateKbps
// 地址：0x375ce
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_GetCurPlayBackBitRateKbps(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::VCD_GetCurPlayBackBitRateKbps(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000296a4)(param_1);
  return;
}
