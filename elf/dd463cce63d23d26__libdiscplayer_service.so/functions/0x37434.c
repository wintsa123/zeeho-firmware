// 功能：实现 DVD_SetValue_InChangePML：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_SetValue_InChangePML，操作全局量 LAB_0002992c，返回处理结果。
// 名称：DVD_SetValue_InChangePML
// 地址：0x37434
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_SetValue_InChangePML(unsigned char) */

void __thiscall spdiscplayer::DiscPlayer::DVD_SetValue_InChangePML(DiscPlayer *this,uchar param_1)

{
  (*(code *)&LAB_0002992c)(param_1);
  return;
}
