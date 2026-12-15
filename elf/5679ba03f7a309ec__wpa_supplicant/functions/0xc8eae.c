// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、p、radio_work_free、free，使用字符串 "Freeing radio work \'%s\'@%p (started=%d) tha…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c8eae
// 地址：0xc8eae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c8eae(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(int **)(param_1[4] + 0x1c4) == param_1) {
    FUN_00020a34(param_1[4],3,
                 "Freeing radio work \'%s\'@%p (started=%d) that is marked as scan_work",param_1[3],
                 param_1,*(byte *)(param_1 + 7) & 1);
    *(undefined4 *)(param_1[4] + 0x1c4) = 0;
  }
  if (*(int **)(param_1[4] + 0xc78) == param_1) {
    FUN_00020a34(param_1[4],3,
                 "Freeing radio work \'%s\'@%p (started=%d) that is marked as p2p_scan_work",
                 param_1[3],param_1,*(byte *)(param_1 + 7) & 1);
    *(undefined4 *)(param_1[4] + 0xc78) = 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
    iVar1 = param_1[4];
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar2 + 0x14) + -1;
    *(int *)(iVar2 + 0x14) = iVar3;
    FUN_00020a34(iVar1,2,"radio_work_free(\'%s\'@%p): num_active_works --> %u",param_1[3],param_1,
                 iVar3);
  }
  iVar1 = *param_1;
  piVar4 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar4;
  *piVar4 = iVar1;
  free(param_1);
  return;
}
