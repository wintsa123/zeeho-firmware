// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8，使用字符串 "%s: driver=%p drv_priv=%p -> hapd_deinit"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00087840
// 地址：0x87840
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087840(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_2;
  FUN_000204c8(2,"%s: driver=%p drv_priv=%p -> hapd_deinit","hostapd_deinit_driver",param_1,param_2,
               param_2);
  if (((param_1 != 0) && (*(code **)(param_1 + 0x90) != (code *)0x0)) && (param_2 != 0)) {
    (**(code **)(param_1 + 0x90))(param_2);
    for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 0x24); uVar2 = uVar2 + 1) {
      FUN_000204c8(2,"%s:bss[%d]->drv_priv=%p","hostapd_deinit_driver",uVar2,
                   *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x28) + uVar2 * 4) + 0x520),iVar3);
      iVar1 = *(int *)(*(int *)(param_3 + 0x28) + uVar2 * 4);
      if (param_2 == *(int *)(iVar1 + 0x520)) {
        *(undefined4 *)(iVar1 + 0x520) = 0;
        *(undefined4 *)(param_3 + 0x44c) = 0;
        *(undefined4 *)(param_3 + 0x450) = 0;
        *(undefined4 *)(param_3 + 0x454) = 0;
      }
    }
  }
  return;
}
