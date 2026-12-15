// 功能：读取 fw_snding_status_87xx。
// 名称：get_fw_snding_status_87xx
// 地址：0xc2a2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_fw_snding_status_87xx(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x19c);
  return 0;
}
