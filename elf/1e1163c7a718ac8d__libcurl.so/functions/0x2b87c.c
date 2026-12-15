// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、memcpy、FUN_000350fc、FUN_00035148，操作全局量 LAB_0002b928、LAB_0002b938，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b87c
// 地址：0x2b87c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0002b87c(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  size_t sVar7;
  char *pcVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  size_t __n;
  bool bVar12;

  cVar9 = *param_2;
  if (cVar9 == '\n' || cVar9 == '\r') {
    return 0;
  }
  pcVar1 = strchr(param_2,0xd);
  if ((pcVar1 == (char *)0x0) && (pcVar1 = strchr(param_2,10), pcVar1 == (char *)0x0)) {
    return 0x2b;
  }
  iVar10 = (int)pcVar1 - (int)param_2;
  __n = iVar10 + 1;
  if (cVar9 == '\t' || cVar9 == ' ') {
    iVar10 = *(int *)(param_1 + 0xb54);
    if (iVar10 == 0) {
      return 0x2b;
    }
    pcVar1 = *(char **)(iVar10 + 0x10);
    sVar2 = strlen(pcVar1);
    if (__n != 0) {
      pbVar3 = (byte *)(param_2 + __n);
      sVar7 = __n;
      do {
        pbVar3 = pbVar3 + -1;
        uVar5 = (uint)*pbVar3;
        __n = sVar7 - 1;
        bVar12 = 0x1f < uVar5;
        if (uVar5 != 0x20) {
          bVar12 = 3 < uVar5 - 9;
        }
        if (bVar12 && (uVar5 != 0x20 && uVar5 - 9 != 4)) {
          if (1 < sVar7) {
            pcVar8 = param_2;
            goto LAB_0002b928;
          }
          __n = 1;
          break;
        }
        sVar7 = __n;
      } while (__n != 0);
    }
    goto LAB_0002b938;
  }
  iVar4 = (*DAT_00075880)(1,iVar10 + 0x1d);
  if (iVar4 == 0) {
    return 0x1b;
  }
  pcVar1 = (char *)(iVar4 + 0x19);
  memcpy(pcVar1,param_2,__n);
  *(undefined1 *)(iVar4 + __n + 0x19) = 0;
  if (param_3 == 0x10) {
    if (*(char *)(iVar4 + 0x19) != ':') goto LAB_0002ba7c;
    pcVar8 = (char *)(iVar4 + 0x1a);
  }
  else {
    pcVar8 = pcVar1;
  }
  cVar9 = *pcVar8;
  if (cVar9 != '\0' && cVar9 != ':') {
    do {
      pcVar8 = pcVar8 + 1;
      cVar9 = *pcVar8;
    } while (cVar9 != '\0' && cVar9 != ':');
  }
  if (cVar9 != '\0') {
    pcVar6 = pcVar8 + 1;
    *pcVar8 = '\0';
    cVar9 = pcVar8[1];
    while ((cVar9 != '\0' && (cVar9 == '\t' || cVar9 == ' '))) {
      pcVar6 = pcVar6 + 1;
      cVar9 = *pcVar6;
    }
    if (pcVar6 < pcVar1 + iVar10) {
      pbVar3 = (byte *)(pcVar1 + iVar10 + 1);
      do {
        pbVar3 = pbVar3 + -1;
        uVar5 = (uint)*pbVar3;
        bVar12 = 0x1f < uVar5;
        if (uVar5 != 0x20) {
          bVar12 = 3 < uVar5 - 9;
        }
      } while ((!bVar12 || (uVar5 == 0x20 || uVar5 - 9 == 4)) &&
              (*pbVar3 = 0, (byte *)(pcVar6 + 1) != pbVar3));
    }
    *(char *)(iVar4 + 0x18) = (char)param_3;
    uVar11 = *(undefined4 *)(param_1 + 0x84c);
    *(char **)(iVar4 + 0x10) = pcVar6;
    *(undefined4 *)(iVar4 + 0x14) = uVar11;
    *(char **)(iVar4 + 0xc) = pcVar1;
    FUN_000350fc(param_1 + 0xb14,*(undefined4 *)(param_1 + 0xb18),iVar4,iVar4);
    *(int *)(param_1 + 0xb54) = iVar4;
    return 0;
  }
LAB_0002ba7c:
  (*DAT_00075874)(iVar4);
  return 0x2b;
  while (sVar7 = sVar7 - 1, pcVar8 = param_2, sVar7 != 1) {
LAB_0002b928:
    param_2 = pcVar8 + 1;
    if (pcVar8[1] != '\t' && pcVar8[1] != ' ') {
      param_2 = pcVar8;
      __n = sVar7;
      goto LAB_0002b938;
    }
  }
  __n = sVar7;
LAB_0002b938:
  FUN_00035148(param_1 + 0xb14,iVar10,0);
  iVar4 = FUN_00046664(iVar10,pcVar1 + __n + sVar2 + (0x1e - (iVar10 + 0x19)));
  if (iVar4 == 0) {
    return 0x1b;
  }
  *(char **)(iVar4 + 0x10) = pcVar1 + iVar4 + (0x19 - (iVar10 + 0x19));
  *(int *)(iVar4 + 0xc) = iVar4 + 0x19;
  memcpy(pcVar1 + iVar4 + (0x19 - (iVar10 + 0x19)) + sVar2,param_2,__n);
  *(undefined1 *)(*(int *)(iVar4 + 0x10) + __n + sVar2) = 0;
  FUN_000350fc(param_1 + 0xb14,*(undefined4 *)(param_1 + 0xb18),iVar4,iVar4);
  *(int *)(param_1 + 0xb54) = iVar4;
  return 0;
}
