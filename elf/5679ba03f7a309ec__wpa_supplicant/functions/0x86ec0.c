// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、FUN_00095f30，使用字符串 "---- AP ---- "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086ec0
// 地址：0x86ec0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

size_t FUN_00086ec0(int param_1,void *param_2,uint param_3)

{
  undefined2 uVar1;
  size_t __n;
  size_t __n_00;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char local_40 [4];
  undefined4 auStack_3c [2];
  undefined2 local_34 [2];
  char local_30 [4];
  undefined4 auStack_2c [4];

  pcVar9 = local_40;
  pcVar5 = "---- AP ----\n";
  do {
    pcVar4 = pcVar5;
    pcVar6 = pcVar9;
    uVar3 = *(undefined4 *)(pcVar4 + 4);
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    pcVar9 = pcVar6 + 8;
    pcVar5 = pcVar4 + 8;
  } while (pcVar4 + 8 != "----\n");
  uVar1 = *(undefined2 *)(pcVar4 + 0xc);
  pcVar9[0] = '-';
  pcVar9[1] = '-';
  pcVar9[2] = '-';
  pcVar9[3] = '-';
  *(undefined2 *)(pcVar6 + 0xc) = uVar1;
  pcVar9 = local_30;
  pcVar5 = "---- mesh ----\n";
  do {
    pcVar6 = pcVar5 + 8;
    uVar3 = *(undefined4 *)(pcVar5 + 4);
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar5;
    *(undefined4 *)(pcVar9 + 4) = uVar3;
    pcVar9 = pcVar9 + 8;
    pcVar5 = pcVar6;
  } while (pcVar6 != "DFS radar detected on %d MHz");
  __n = 0;
  if (*(int *)(param_1 + 0xa74) != 0) {
    __n = strlen(local_40);
    if (param_3 < __n) {
      return 0;
    }
    memcpy(param_2,local_40,__n);
    for (uVar8 = 0; uVar8 < *(uint *)(*(int *)(param_1 + 0xa74) + 0x24); uVar8 = uVar8 + 1) {
      iVar2 = FUN_00095f30(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa74) + 0x28) + uVar8 * 4),
                           (int)param_2 + __n,param_3 - __n);
      __n = __n + iVar2;
    }
  }
  if ((*(int *)(param_1 + 0xa84) != 0) && (__n_00 = strlen(local_30), __n_00 <= param_3 - __n)) {
    iVar7 = __n + __n_00;
    memcpy((void *)((int)param_2 + __n),local_30,__n_00);
    iVar2 = FUN_00095f30(**(undefined4 **)(*(int *)(param_1 + 0xa84) + 0x28),(int)param_2 + iVar7,
                         param_3 - iVar7);
    __n = iVar7 + iVar2;
  }
  return __n;
}
