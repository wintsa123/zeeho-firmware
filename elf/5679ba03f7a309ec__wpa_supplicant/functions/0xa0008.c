// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、free、malloc、FUN_0001faa0、strdup，操作全局量 LAB_000a00d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a0008
// 地址：0xa0008
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0008(int param_1,undefined4 param_2)

{
  char *pcVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;

  iVar9 = *(int *)(param_1 + 0x59c);
  if (iVar9 == 0) {
    return;
  }
  iVar12 = *(int *)(param_1 + 8);
  iVar8 = param_1;
  memcpy((void *)(iVar9 + 0x20),(void *)(iVar12 + 0xe0),*(size_t *)(iVar12 + 0x100));
  *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar12 + 0x100);
  free(*(void **)(iVar9 + 0xf0));
  *(undefined4 *)(iVar9 + 0xf0) = 0;
  *(undefined4 *)(iVar9 + 0xf4) = 0;
  *(undefined4 *)(iVar9 + 0x118) = 0;
  if (*(int *)(iVar12 + 0x128) == 0) {
    pcVar10 = *(char **)(iVar12 + 0x124);
    if (pcVar10 == (char *)0x0) {
      iVar7 = *(int *)(iVar12 + 0x120);
      if (iVar7 != 0) {
        pvVar3 = malloc(0x41);
        *(void **)(iVar9 + 0xf0) = pvVar3;
        if (pvVar3 == (void *)0x0) {
          return;
        }
        FUN_0001faa0(pvVar3,0x41,iVar7 + 0x2c,0x20,iVar8,param_2);
        *(undefined4 *)(iVar9 + 0xf4) = 0x40;
      }
    }
    else {
      pcVar1 = strdup(pcVar10);
      *(char **)(iVar9 + 0xf0) = pcVar1;
      if (pcVar1 == (char *)0x0) {
        return;
      }
      sVar2 = strlen(pcVar10);
      *(size_t *)(iVar9 + 0xf4) = sVar2;
    }
  }
  iVar7 = *(int *)(iVar12 + 0x120);
  if (iVar7 != 0) {
    puVar4 = (undefined4 *)(iVar9 + 0xf8);
    puVar5 = (undefined4 *)(iVar7 + 0x2c);
    do {
      puVar6 = puVar5 + 1;
      *puVar4 = *puVar5;
      puVar4 = puVar4 + 1;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)(iVar7 + 0x4c));
    *(undefined4 *)(iVar9 + 0x118) = 1;
  }
  iVar7 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar7 + 0x5e8) << 0x1e < 0) && (*(int *)(iVar7 + 0x338) != 0)) {
    pcVar10 = *(char **)(iVar7 + 0x35c);
    uVar13 = *(undefined4 *)(iVar9 + 4);
    if (pcVar10 == (char *)0x0) {
      iVar11 = *(int *)(iVar7 + 0x358);
      if (iVar11 == 0) {
        sVar2 = 0;
        pcVar1 = (char *)0x0;
      }
      else {
        pcVar1 = malloc(0x41);
        if (pcVar1 == (char *)0x0) goto LAB_000a00d4;
        FUN_0001faa0(pcVar1,0x41,iVar11 + 0x2c,0x20,iVar8,param_2);
        sVar2 = 0x40;
      }
    }
    else {
      pcVar1 = strdup(pcVar10);
      if (pcVar1 == (char *)0x0) goto LAB_000a00d4;
      sVar2 = strlen(pcVar10);
    }
    FUN_0007a9dc(uVar13,iVar7 + 0x318,*(undefined4 *)(iVar7 + 0x338),pcVar1,sVar2);
    free(pcVar1);
  }
LAB_000a00d4:
  FUN_0009f956(param_1 + 8,iVar9);
  FUN_00020f40(*(undefined4 *)(iVar9 + 200));
  uVar13 = 0;
  if (*(int *)(*(int *)(param_1 + 8) + 0x3b4) != 0) {
    uVar13 = FUN_00020fc0();
  }
  iVar8 = *(int *)(iVar12 + 0x2b0);
  *(undefined4 *)(iVar9 + 200) = uVar13;
  if (iVar8 == 0) {
    FUN_0009ffa8(param_1);
    return;
  }
  thunk_FUN_00078542(*(undefined4 *)(iVar9 + 4));
  return;
}
