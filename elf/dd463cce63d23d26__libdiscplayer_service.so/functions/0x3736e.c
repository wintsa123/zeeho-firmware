// 功能：实现 DVD_Get_MenuLanguageAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVD_Get_MenuLanguageAttribute，操作全局量 LAB_00028c2c，返回处理结果。
// 名称：DVD_Get_MenuLanguageAttribute
// 地址：0x3736e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_Get_MenuLanguageAttribute(unsigned int,
   spdiscplayer::DVDIF_Menu_Language_Attribute_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVD_Get_MenuLanguageAttribute
          (DiscPlayer *this,uint param_1,DVDIF_Menu_Language_Attribute_ *param_2)

{
  (*(code *)&LAB_00028c2c)(param_1,param_2);
  return;
}
