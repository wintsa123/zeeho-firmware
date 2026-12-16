// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008fbb2，操作全局量 LAB_0001963c、LAB_00019662，根据条件分支处理，包含循环遍历。
// 名称：FUN_000195bc
// 地址：0x195bc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000195bc(char *param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  ushort *puVar6;
  ushort uVar7;
  int iVar8;
  ushort *puVar9;
  bool bVar10;

  iVar3 = FUN_0008b934();
  do {
    *(ushort *)(param_1 + iVar3 * 2) = (ushort)(byte)param_1[iVar3];
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar6 = (ushort *)(param_1 + -2);
  iVar3 = 0;
  puVar9 = puVar6;
  while( true ) {
    puVar9 = puVar9 + 1;
    if (*puVar9 == 0) break;
    if (*puVar9 == 0x5c) {
      FUN_0008fbb2(param_1,iVar3,iVar3 + 1);
      *puVar9 = *puVar9 | 0x100;
    }
    iVar3 = iVar3 + 1;
  }
  iVar3 = 0;
  uVar7 = 0;
  while( true ) {
    uVar1 = *(ushort *)(param_1 + iVar3 * 2);
    iVar4 = iVar3 * 2;
    iVar8 = 0;
    if (uVar1 == 0) break;
    iVar3 = iVar3 + 1;
    if ((uVar1 == 0x27) || (uVar1 == 0x22)) {
      if ((uVar7 != 0) && (uVar7 != uVar1)) goto LAB_0001963c;
      uVar7 = uVar7 ^ uVar1;
      FUN_0008fbb2(param_1);
      iVar3 = extraout_r1;
    }
    else if (uVar7 != 0) {
LAB_0001963c:
      *(ushort *)(param_1 + iVar4) = uVar1 | 0x100;
    }
  }
  while( true ) {
    sVar2 = *(short *)(param_1 + iVar8 * 2);
    iVar3 = 0;
    if (sVar2 == 0) break;
    if (((sVar2 == 0x3b) || (sVar2 == 0x26)) || (sVar2 == 0x7c)) {
      if (iVar8 != 0) {
        if (sVar2 == 0x26) {
          bVar10 = (*(ushort *)(param_1 + iVar8 * 2 + -2) & 0xfffd) == 0x3c;
        }
        else {
          if (sVar2 != 0x7c) goto LAB_00019662;
          bVar10 = *(ushort *)(param_1 + iVar8 * 2 + -2) == 0x3e;
        }
        if (bVar10) goto LAB_00019686;
      }
LAB_00019662:
      iVar3 = iVar8 + 1;
      if (*(short *)(param_1 + iVar8 * 2 + 2) == sVar2) {
        iVar3 = iVar8 + 2;
      }
      FUN_0008fbb2(param_1,0,iVar3);
      iVar8 = -1;
    }
LAB_00019686:
    iVar8 = iVar8 + 1;
  }
  while (iVar8 = iVar3 * 2, *(short *)(param_1 + iVar8) != 0) {
    iVar3 = iVar3 + 1;
    if (*(short *)(param_1 + iVar8) == 0x60) {
      iVar8 = iVar3;
      while( true ) {
        if (*(short *)(param_1 + iVar8 * 2) == 0) {
          FUN_0008fbb2(param_1,0,iVar3);
          goto LAB_000196ae;
        }
        if (*(short *)(param_1 + iVar8 * 2) == 0x60) break;
        iVar8 = iVar8 + 1;
      }
      FUN_0008fbb2(param_1);
    }
  }
LAB_000196ae:
  iVar3 = 0;
  while( true ) {
    sVar2 = *(short *)(param_1 + iVar3 * 2);
    iVar8 = 0;
    if (sVar2 == 0) break;
    if ((sVar2 == 0x28) || (sVar2 == 0x7b)) {
      FUN_0008fbb2(param_1,0,iVar3 + 1);
      iVar3 = -1;
    }
    iVar3 = iVar3 + 1;
  }
  for (; *(short *)(param_1 + iVar8 * 2) == 0x20; iVar8 = iVar8 + 1) {
  }
  iVar8 = 0;
  FUN_0008fbb2(param_1,0);
  for (iVar3 = 0; uVar7 = *(ushort *)(param_1 + iVar3 * 2), uVar7 != 0; iVar3 = iVar3 + 1) {
    if (uVar7 == 0x20) {
      if ((((iVar8 != 0) || (*param_1 != 'c')) || (param_1[2] != 'd')) || (iVar3 != 2))
      goto LAB_0001973e;
      iVar8 = 1;
    }
    else if ((uVar7 & 0xfffd) == 0x3c) {
LAB_0001973e:
      iVar8 = 2;
      break;
    }
  }
  for (iVar3 = 0; *(short *)(param_1 + iVar3 * 2) != 0; iVar3 = iVar3 + 1) {
  }
  do {
    while( true ) {
      iVar4 = iVar3;
      iVar3 = iVar4 + -1;
      if (iVar3 == -1) goto LAB_00019758;
      uVar5 = (int)*(short *)(param_1 + iVar3 * 2) - 0x20;
      if ((uVar5 & 0xffff) < 0x1f) break;
      if (*(short *)(param_1 + iVar3 * 2) == 0x7c) goto LAB_0001974e;
    }
  } while (-1 < (int)((0x50000041U >> (uVar5 & 0xff)) << 0x1f));
LAB_0001974e:
  FUN_0008fbb2(param_1,0,iVar4);
LAB_00019758:
  param_1 = param_1 + -1;
  do {
    puVar6 = puVar6 + 1;
    uVar7 = *puVar6;
    param_1 = param_1 + 1;
    *param_1 = (char)uVar7;
  } while ((char)uVar7 != '\0');
  return iVar8;
}
