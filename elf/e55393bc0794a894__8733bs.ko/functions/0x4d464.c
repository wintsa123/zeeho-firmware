// 功能：将调用转交给 ATOMIC_SET。
// 名称：rtw_reset_continual_no_rx_packet
// 地址：0x4d464
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_continual_no_rx_packet(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ATOMIC_SET(param_1 + (param_2 + 0x2c0) * 4,0,param_3,param_2 + 0x2c0,param_4);
  return;
}
