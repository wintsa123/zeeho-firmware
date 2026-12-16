// 功能：设置 csa_hdl。
// 名称：set_csa_hdl
// 地址：0x3bcfe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 set_csa_hdl(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xacf) != '\0') {
    rtw_dfs_ch_switch_hdl();
  }
  return 0;
}
