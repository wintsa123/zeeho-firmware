// 功能：实现 DVD_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoCodec，操作全局量 LAB_00028fb4，返回处理结果。
// 名称：DVD_GetCurPlayBackVideoCodec
// 地址：0x373e0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoCodec(spdiscplayer::DVD_CodecType*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_GetCurPlayBackVideoCodec(DiscPlayer *this,DVD_CodecType *param_1)

{
  (*(code *)&LAB_00028fb4)(param_1);
  return;
}
