// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052054、FUN_00052004、FUN_000520c8，操作全局量 LAB_000525b0、LAB_0005272c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052588
// 地址：0x52588
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00052588(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  byte local_31;
  char acStack_30 [12];

  pcVar3 = (char *)FUN_00052054(param_2,param_3);
  if (pcVar3 == (char *)0x0) {
    return -100;
  }
  if (*pcVar3 < '\0') {
    iVar15 = 0;
    goto LAB_000525b0;
  }
  iVar15 = FUN_00052004(param_2,pcVar3[2]);
  if (iVar15 == 0) {
    return -100;
  }
  if ((*(char *)(iVar15 + 1) != '\0') && ((uint)*(ushort *)(iVar15 + 2) != *(uint *)(param_1 + 4)))
  {
    return -100;
  }
  uVar1 = *(ushort *)(pcVar3 + 0xe);
  local_31 = 0;
  pcVar11 = (char *)(uVar1 & 0xc00);
  iVar4 = *(int *)(param_1 + 0x10);
  if ((uVar1 & 0xc00) == 0) {
    iVar5 = iVar4 * 0xf4 + param_1 + 0x40;
    pcVar12 = pcVar11;
  }
  else {
    pcVar11 = pcVar3 + 0x1a;
    iVar5 = iVar4 * 0xf4 + 0x40 + param_1;
    pcVar12 = (char *)(iVar4 * 0xf4 + 0x20 + param_1);
  }
  iVar5 = FUN_000520c8((uint)uVar1,pcVar3[0x1e2],pcVar3 + 0x1da,pcVar11,&local_31,acStack_30,iVar5,
                       pcVar12);
  if (iVar5 != 0) {
    return iVar5;
  }
  bVar16 = pcVar3[0x1e3];
  uVar17 = (uint)bVar16;
  uVar6 = (uint)local_31;
  if (uVar6 != uVar17) {
    return -100;
  }
  if (uVar6 == 0) {
    if ((*(ushort *)(pcVar3 + 0xe) & 0xc00) == 0) goto LAB_0005272c;
  }
  else {
    pcVar12 = pcVar3 + 0x1e4;
    pcVar11 = pcVar12;
    pcVar14 = acStack_30;
    do {
      pcVar7 = pcVar11 + 1;
      if (*pcVar14 != *pcVar11) {
        return -100;
      }
      pcVar11 = pcVar7;
      pcVar14 = pcVar14 + 1;
    } while (pcVar7 != pcVar12 + uVar6);
    iVar5 = param_1 + iVar4 * 0xf4;
    do {
      pcVar11 = pcVar12 + 1;
      iVar8 = (int)*pcVar12;
      if (iVar8 == -1) {
        *(undefined1 *)(iVar5 + 0x58) = 0;
      }
      else if ((*(char *)(param_2 + 0xd) == '\0') || ((int)(uint)*(byte *)(iVar15 + 0x179) <= iVar8)
              ) {
        *(undefined1 *)(iVar5 + 0x58) = 1;
      }
      else {
        *(undefined1 *)(iVar5 + 0x58) = 0;
        if ((int)(uint)*(byte *)(iVar15 + 0x179) <= iVar8) {
          return -100;
        }
      }
      bVar16 = pcVar3[0x1e3];
      uVar17 = (uint)bVar16;
      iVar5 = iVar5 + 1;
      pcVar12 = pcVar11;
    } while ((int)(pcVar11 + (-0x1e4 - (int)pcVar3)) < (int)uVar17);
    if ((*(ushort *)(pcVar3 + 0xe) & 0xc00) == 0) {
LAB_0005272c:
      bVar16 = (byte)uVar17;
      if (uVar17 != 0) {
        iVar5 = 0;
        pcVar11 = (char *)(iVar4 * 0xf4 + param_1 + 0x47);
        bVar16 = 0;
        do {
          cVar9 = '\x01';
          if (pcVar11[0x11] == '\0') {
            cVar9 = *(char *)(pcVar3[iVar5 + 0x1e4] * 0x26 + iVar15 + 0x182);
          }
          bVar16 = bVar16 + cVar9;
          pcVar11 = pcVar11 + 1;
          *pcVar11 = cVar9;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)(byte)pcVar3[0x1e3]);
      }
    }
    else if (uVar17 != 0) {
      puVar13 = (undefined1 *)(iVar4 * 0xf4 + 0x47 + param_1);
      iVar5 = 0;
      do {
        puVar13 = puVar13 + 1;
        *puVar13 = 1;
        iVar5 = iVar5 + 1;
        bVar16 = pcVar3[0x1e3];
      } while (iVar5 < (int)(uint)bVar16);
    }
  }
  *(byte *)(iVar4 * 0xf4 + param_1 + 0x60) = bVar16;
  cVar9 = '\0';
  *(undefined1 *)(param_1 + iVar4 * 0xf4 + 0x50) = 0;
  if (1 < (byte)pcVar3[0x1e3]) {
    iVar5 = 1;
    pcVar11 = (char *)(param_1 + iVar4 * 0xf4 + 0x50);
    do {
      iVar5 = iVar5 + 1;
      cVar9 = cVar9 + pcVar11[-8];
      pcVar11 = pcVar11 + 1;
      *pcVar11 = cVar9;
    } while (iVar5 < (int)(uint)(byte)pcVar3[0x1e3]);
  }
LAB_000525b0:
  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = iVar4 * 0xf4;
  *(char **)(param_1 + iVar5 + 0x18) = pcVar3;
  *(int *)(param_1 + iVar5 + 0x1c) = iVar15;
  if ((byte)pcVar3[0x1e3] != 0) {
    pbVar10 = (byte *)(iVar5 + 0x47 + param_1);
    bVar2 = false;
    do {
      pbVar10 = pbVar10 + 1;
      if ((1 < *pbVar10) && (bVar2 = true, *(int *)(param_1 + 0x2f0) != -1)) {
        return -100;
      }
    } while ((byte *)(param_1 + 0x47 + iVar5 + (uint)(byte)pcVar3[0x1e3]) != pbVar10);
    if (bVar2) {
      *(int *)(param_1 + 0x2f0) = iVar4;
    }
  }
  if ((*(int *)(param_1 + 0x2f4) == -1 && param_4 == 0) && (*(char *)(param_2 + 0x10) != '\0')) {
    *(int *)(param_1 + 0x2f4) = iVar4;
  }
  *(int *)(param_1 + 0x10) = iVar4 + 1;
  if (iVar4 + 1 < 4) {
    return 0;
  }
  return -100;
}
