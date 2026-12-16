// 功能：读取 pwr_trk_status_88xx。
// 名称：get_pwr_trk_status_88xx
// 地址：0xbadbe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_pwr_trk_status_88xx(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1a4);
  return 0;
}
