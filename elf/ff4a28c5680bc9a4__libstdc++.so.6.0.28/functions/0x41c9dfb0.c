// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9df78，操作全局量 LAB_41c9dfc6、DAT_41d62614，根据条件分支处理，包含循环遍历。
// 名称：FUN_41c9dfb0
// 地址：0x41c9dfb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9dfb0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;

  pcVar5 = *(char **)(param_1 + 0xc);
  if (*pcVar5 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar5 + 1;
  uVar8 = 0;
  if (pcVar5[1] == '\0') {
LAB_41c9dfc6:
    param_2 = param_2 & 1;
    bVar14 = (*(uint *)(param_1 + 8) & 8) != 0;
    if (bVar14) {
      param_2 = 0;
    }
    if ((param_2 != 0) && (**(byte **)(param_1 + 0xc) - 0x43 < 2)) {
      bVar14 = true;
    }
    pbVar6 = &DAT_41d62614;
    uVar2 = 0x74;
    while (uVar2 != uVar8) {
      if (pbVar6 == &UNK_41d626bc) {
        return 0;
      }
      pbVar6 = pbVar6 + 0x1c;
      uVar2 = (uint)*pbVar6;
    }
    iVar10 = *(int *)(pbVar6 + 0x14);
    if (iVar10 == 0) {
      iVar9 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x18);
    }
    else {
      iVar9 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x18);
      uVar13 = *(undefined4 *)(pbVar6 + 0x18);
      if (iVar9 < iVar1) {
        iVar12 = *(int *)(param_1 + 0x10);
        iVar11 = iVar9 * 0x10;
        iVar9 = iVar9 + 1;
        iVar4 = iVar12 + iVar11;
        *(undefined4 *)(iVar4 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar9;
        *(undefined4 *)(iVar12 + iVar11) = 0x18;
        *(int *)(iVar4 + 8) = iVar10;
        *(undefined4 *)(iVar4 + 0xc) = uVar13;
      }
      else {
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x28) = iVar4;
    }
    if (bVar14) {
      uVar13 = *(undefined4 *)(pbVar6 + 0xc);
      iVar10 = *(int *)(pbVar6 + 0x10);
    }
    else {
      uVar13 = *(undefined4 *)(pbVar6 + 4);
      iVar10 = *(int *)(pbVar6 + 8);
    }
    iVar11 = *(int *)(param_1 + 0x2c) + iVar10;
    iVar4 = iVar1;
    if (iVar1 <= iVar9) {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x2c) = iVar11;
    if (iVar9 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x10);
      iVar11 = iVar9 * 0x10;
      iVar4 = iVar1 + iVar11;
      *(undefined4 *)(iVar4 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      *(undefined4 *)(iVar1 + iVar11) = 0x18;
      *(undefined4 *)(iVar4 + 8) = uVar13;
      *(int *)(iVar4 + 0xc) = iVar10;
    }
    if (**(char **)(param_1 + 0xc) != 'B') {
      return iVar4;
    }
    iVar10 = FUN_41c9df78(param_1,iVar4,iVar11,0x42,param_4);
    if (iVar10 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 < *(int *)(param_1 + 0x24)) {
      *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = iVar10;
      *(int *)(param_1 + 0x20) = iVar1 + 1;
      return iVar10;
    }
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar5 + 2;
  uVar8 = (uint)(byte)pcVar5[1];
  uVar2 = uVar8 - 0x30;
  bVar14 = 0x5e < uVar8;
  if (uVar8 != 0x5f) {
    bVar14 = 8 < (uVar2 & 0xff);
  }
  if (bVar14 && (uVar8 != 0x5f && (uVar2 & 0xff) != 9)) {
    if (0x19 < uVar8 - 0x41) goto LAB_41c9dfc6;
  }
  else if (uVar8 == 0x5f) {
    uVar7 = 0;
    goto LAB_41c9e022;
  }
  uVar3 = 0;
  do {
    iVar10 = uVar3 * 0x24 + uVar8;
    uVar7 = iVar10 - 0x37;
    if ((uVar2 & 0xff) < 10) {
      uVar7 = iVar10 - 0x30;
    }
    else if (0x19 < uVar8 - 0x41) {
      return 0;
    }
    if (uVar7 < uVar3) {
      return 0;
    }
    pbVar6 = *(byte **)(param_1 + 0xc);
    uVar8 = 0;
    if (*pbVar6 != 0) {
      *(byte **)(param_1 + 0xc) = pbVar6 + 1;
      uVar8 = (uint)*pbVar6;
      if (uVar8 == 0x5f) break;
    }
    uVar2 = uVar8 - 0x30;
    uVar3 = uVar7;
  } while( true );
  uVar7 = uVar7 + 1;
LAB_41c9e022:
  if (uVar7 < *(uint *)(param_1 + 0x20)) {
    return *(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
  }
  return 0;
}
