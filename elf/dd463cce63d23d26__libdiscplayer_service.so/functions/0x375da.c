// 功能：实现 VCD_Set_RandMode：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::VCD_Set_RandMode，操作全局量 LAB_00029140，返回处理结果。
// 名称：VCD_Set_RandMode
// 地址：0x375da
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Set_RandMode(unsigned int) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Set_RandMode(DiscPlayer *this,uint param_1)

{
  (*(code *)&LAB_00029140)(param_1);
  return;
}
