// 功能：实现 DVD_Get_AudioStreamAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_AudioStreamAttribute，操作全局量 LAB_00029508，返回处理结果。
// 名称：DVD_Get_AudioStreamAttribute
// 地址：0x3733a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_AudioStreamAttribute(unsigned int,
   spdiscplayer::DVDIF_Audio_Stream_Attribute_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_AudioStreamAttribute
          (DiscPlayer *this,uint param_1,DVDIF_Audio_Stream_Attribute_ *param_2)

{
  (*(code *)&LAB_00029508)(param_1,param_2);
  return;
}
