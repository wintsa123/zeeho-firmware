// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、s、free、FUN_000257a0、FUN_00087dd4，使用字符串 "%s(%p)"，并访问全局量 LAB_000887e4_1，包含循环遍历。
// 名称：FUN_00087f78
// 地址：0x87f78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087f78(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar2;
  undefined4 unaff_lr;

  FUN_000204c8(2,"%s(%p)","hostapd_interface_free",param_1,param_4);
  uVar2 = 0;
  while ((uVar2 < *(uint *)((int)param_1 + 0x24) && (*(int *)((int)param_1 + 0x28) != 0))) {
    FUN_000204c8(2,"%s: free hapd %p","hostapd_interface_free",
                 *(undefined4 *)(*(int *)((int)param_1 + 0x28) + uVar2 * 4));
    iVar1 = uVar2 * 4;
    uVar2 = uVar2 + 1;
    free(*(void **)(*(int *)((int)param_1 + 0x28) + iVar1));
  }
  FUN_000204c8(2,"%s(%p)","hostapd_cleanup_iface",param_1,param_4,unaff_r4,unaff_r5,unaff_lr);
  FUN_000257a0(&LAB_000887e4_1,param_1,0);
  FUN_000257a0(&LAB_000871b6_1,param_1,0);
  FUN_00087dd4(param_1);
  FUN_0008ab38(*(undefined4 *)((int)param_1 + 0xc));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0x28));
  FUN_000204c8(2,"%s: free iface=%p","hostapd_cleanup_iface",param_1);
  free(param_1);
  return;
}
