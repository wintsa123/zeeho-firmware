// 功能：实现 DVDVR_CMD：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DVDVR_CMD，操作全局量 LAB_000293b8，返回处理结果。
// 名称：DVDVR_CMD
// 地址：0x37620
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_CMD(unsigned int, unsigned int, unsigned int) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_CMD(DiscPlayer *this,uint param_1,uint param_2,uint param_3)

{
  (*(code *)&LAB_000293b8)(param_1,param_2,param_3);
  return;
}
