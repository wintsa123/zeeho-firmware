// 功能：初始化 mlme_ext_timer。
// 名称：init_mlme_ext_timer
// 地址：0x2e27c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_mlme_ext_timer(int param_1)

{
  rtw_init_timer(param_1 + 0xed4,param_1,survey_timer_hdl,param_1);
  rtw_init_timer(param_1 + 0xef4,param_1,link_timer_hdl,param_1);
  rtw_init_timer(param_1 + 0xf4c,*(undefined4 *)(param_1 + 0x463c),csa_timer_hdl,param_1);
  return;
}
