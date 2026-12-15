// 功能：实现 DVD_Get_VideoStreamAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_VideoStreamAttribute，操作全局量 LAB_00028a9c，返回处理结果。
// 名称：DVD_Get_VideoStreamAttribute
// 地址：0x37326
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_VideoStreamAttribute(spdiscplayer::DVDIF_Video_Stream_Attribute_*)
    */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_VideoStreamAttribute
          (DiscPlayer *this,DVDIF_Video_Stream_Attribute_ *param_1)

{
  (*(code *)&LAB_00028a9c)(param_1);
  return;
}
