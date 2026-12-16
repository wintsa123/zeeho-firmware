// 功能：实现 DVDVR_Get_VideoStreamAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_VideoStreamAttribute，操作全局量 LAB_00028cec，返回处理结果。
// 名称：DVDVR_Get_VideoStreamAttribute
// 地址：0x37682
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_VideoStreamAttribute(spdiscplayer::_MinusVR_Video_Atr_t*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_VideoStreamAttribute
          (DiscPlayer *this,_MinusVR_Video_Atr_t *param_1)

{
  (*(code *)&LAB_00028cec)(param_1);
  return;
}
