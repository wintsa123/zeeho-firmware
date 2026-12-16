// 功能：实现 DVD_Set_VideoDisplayMode：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_Set_VideoDisplayMode，操作全局量 LAB_00029a90，返回处理结果。
// 名称：DVD_Set_VideoDisplayMode
// 地址：0x3740a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Set_VideoDisplayMode(unsigned short) */

void __thiscall spdiscplayer::DiscPlayer::DVD_Set_VideoDisplayMode(DiscPlayer *this,ushort param_1)

{
  (*(code *)&LAB_00029a90)(param_1);
  return;
}
