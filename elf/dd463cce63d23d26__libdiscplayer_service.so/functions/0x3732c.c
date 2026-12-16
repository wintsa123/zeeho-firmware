// 功能：实现 DVD_Get_AudioStreamTotalNum：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_AudioStreamTotalNum，操作全局量 LAB_00028b30，返回处理结果。
// 名称：DVD_Get_AudioStreamTotalNum
// 地址：0x3732c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_AudioStreamTotalNum(unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_AudioStreamTotalNum(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_00028b30)(param_1);
  return;
}
