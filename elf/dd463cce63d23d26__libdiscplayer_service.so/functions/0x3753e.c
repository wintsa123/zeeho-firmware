// 功能：实现 CDDA_Rip_SetRipSpeed：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::CDDA_Rip_SetRipSpeed，操作全局量 LAB_00029310，返回处理结果。
// 名称：CDDA_Rip_SetRipSpeed
// 地址：0x3753e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Rip_SetRipSpeed(spdiscplayer::CD_RIP_SPEED_e) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_Rip_SetRipSpeed(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00029310)(param_2);
  return;
}
