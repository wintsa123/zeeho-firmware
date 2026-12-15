// 功能：将调用转交给 EXhalbtcoutsrc_specific_packet_notify。
// 名称：hal_btcoex_SpecialPacketNotify
// 地址：0xa94b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SpecialPacketNotify(void)

{
  EXhalbtcoutsrc_specific_packet_notify(GLBtCoexist);
  return;
}
