// 功能：实现 VCD_Get_ListHeader：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::VCD_Get_ListHeader，操作全局量 LAB_000296b4，返回处理结果。
// 名称：VCD_Get_ListHeader
// 地址：0x37604
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_ListHeader(unsigned int*) */

void __thiscall spdiscplayer::DiscPlayer::VCD_Get_ListHeader(DiscPlayer *this,uint *param_1)

{
  (*(code *)&LAB_000296b4)(param_1);
  return;
}
