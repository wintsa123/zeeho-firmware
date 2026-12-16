// 功能：发送 upgrade_data。
// 名称：send_upgrade_data
// 地址：0x11f64
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
send_upgrade_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  iVar1 = get_cfcp_device_common();
  pcVar2 = *(code **)(**(int **)(iVar1 + 0x50) + 0x14);
  (*pcVar2)(iVar1,param_1,param_2,pcVar2,param_4);
  return 0;
}
