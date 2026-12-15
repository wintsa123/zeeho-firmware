// 功能：实现 VCD_Get_Serial：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_Serial、VCD_GetSerial，返回处理结果。
// 名称：VCD_Get_Serial
// 地址：0x375ac
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_Serial(unsigned int*) */

undefined4 __thiscall spdiscplayer::DiscPlayer::VCD_Get_Serial(DiscPlayer *this,uint *param_1)

{
  VCD_GetSerial(param_1);
  return 0;
}
