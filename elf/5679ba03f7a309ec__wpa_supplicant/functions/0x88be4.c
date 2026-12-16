// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、s、FUN_0008812c、FUN_000257a0、FUN_00087ed6，使用字符串 "%s(%p)"，并访问全局量 LAB_000887e4_1，根据条件分支处理。
// 名称：FUN_00088be4
// 地址：0x88be4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00088be4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_000204c8(2,"%s(%p)","hostapd_interface_deinit",param_1);
  if (param_1 == 0) {
    return;
  }
  FUN_0008812c(param_1,1);
  FUN_000257a0(&LAB_000887e4_1,param_1,0);
  iVar1 = *(int *)(param_1 + 0x24);
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfe;
  while ((iVar1 = iVar1 + -1, -1 < iVar1 && (*(int *)(param_1 + 0x28) != 0))) {
    FUN_00087ed6(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4));
  }
  FUN_0009d0e4(param_1);
  FUN_000257a0(0x943e1,param_1,0,param_4);
  return;
}
