// 功能：读取 fw_snding_status_88xx。
// 名称：get_fw_snding_status_88xx
// 地址：0xc6e66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_fw_snding_status_88xx(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c0);
  return 0;
}
