// 功能：读取 pwr_trk_status_87xx。
// 名称：get_pwr_trk_status_87xx
// 地址：0xb8862
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_pwr_trk_status_87xx(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x180);
  return 0;
}
