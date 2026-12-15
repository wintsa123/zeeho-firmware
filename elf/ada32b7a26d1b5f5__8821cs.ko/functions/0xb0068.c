// 功能：实现 c2h_pre_handler_rtl8821c：处理相关业务逻辑；调用 rtw_halmac_get_rx_desc_size、c2h_handler_rtl8821c、rtw_c2h_packet_wk_cmd，操作全局量 LAB_000b00be，根据条件分支处理，读写参数对象字段。
// 名称：c2h_pre_handler_rtl8821c
// 地址：0xb0068
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void c2h_pre_handler_rtl8821c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int local_14;

  local_14 = 0;
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = param_3;
  }
  if ((param_2 == 0 || param_3 == 0) || (int)uVar1 < 0) {
    return;
  }
  rtw_halmac_get_rx_desc_size(*(undefined4 *)(param_1 + 0x14),&local_14);
  uVar1 = *(uint *)(param_2 + local_14) & 0xff;
  if (uVar1 < 0x12) {
    if ((2 < uVar1) && ((1 << uVar1 & 0x20808U) != 0)) {
LAB_000b00be:
      c2h_handler_rtl8821c(param_1,param_2,param_3 & 0xffff);
      return;
    }
  }
  else if ((uVar1 == 0x32) || (uVar1 == 0xff)) goto LAB_000b00be;
  rtw_c2h_packet_wk_cmd(param_1,param_2,param_3 & 0xffff);
  return;
}
