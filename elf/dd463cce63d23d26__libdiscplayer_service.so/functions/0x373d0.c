// 功能：实现 DVD_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoAttribute，操作全局量 LAB_00029a64，返回处理结果。
// 名称：DVD_GetCurPlayBackVideoAttribute
// 地址：0x373d0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoAttribute(unsigned int*, unsigned int*,
   spdiscplayer::DVD_VideoFrameRate*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoAttribute
          (DiscPlayer *this,uint *param_1,uint *param_2,DVD_VideoFrameRate *param_3)

{
  (*(code *)&LAB_00029a64)(param_1,param_2,param_3);
  return;
}
