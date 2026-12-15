// 功能：实现 CDDA_StartRipping：初始化、分配或创建对象并建立所需关联；调用 spdiscplayer::DiscPlayer::CDDA_StartRipping，操作全局量 LAB_00029320，返回处理结果。
// 名称：CDDA_StartRipping
// 地址：0x37522
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_StartRipping(spdiscplayer::_CDDA_RIP_Info*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_StartRipping(DiscPlayer *this,_CDDA_RIP_Info *param_1)

{
  (*(code *)&LAB_00029320)(param_1);
  return;
}
