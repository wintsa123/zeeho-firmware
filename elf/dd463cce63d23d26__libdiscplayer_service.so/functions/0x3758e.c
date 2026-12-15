// 功能：实现 VCD_Get_AudioChannel：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_AudioChannel，操作全局量 LAB_00028db4，返回处理结果。
// 名称：VCD_Get_AudioChannel
// 地址：0x3758e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_AudioChannel(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_AudioChannel(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028db4)(param_1);
  return;
}
