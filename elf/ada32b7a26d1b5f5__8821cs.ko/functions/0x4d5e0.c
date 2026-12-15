// 功能：实现 rtw_inc_and_chk_continual_no_rx_packet：处理相关业务逻辑；调用 ATOMIC_INC_RETURN，读写参数对象字段，返回处理结果。
// 名称：rtw_inc_and_chk_continual_no_rx_packet
// 地址：0x4d5e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_inc_and_chk_continual_no_rx_packet(int param_1,int param_2)

{
  int iVar1;

  iVar1 = ATOMIC_INC_RETURN(param_1 + (param_2 + 0x2b8) * 4);
  return 3 < iVar1;
}
