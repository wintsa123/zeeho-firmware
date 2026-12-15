// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_00097b94、LAB_00097bc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097b44
// 地址：0x97b44
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00097b44(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                int param_6,uint param_7,int param_8,uint param_9,int param_10,uint param_11)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;

  if ((param_11 & 2) != 0) {
    return -0x26;
  }
  if ((param_11 & 8) != 0) {
    if (param_8 < 0) {
      return -0x22;
    }
    uVar6 = param_1[1];
    iVar5 = (int)uVar6 >> 0x1f;
    if ((int)((param_8 - iVar5) - (uint)(param_7 < uVar6)) < 0 ==
        (SBORROW4(param_8,iVar5) != SBORROW4(param_8 - iVar5,(uint)(param_7 < uVar6)))) {
      return -0x22;
    }
    param_1[3] = param_7;
    return 0;
  }
  iVar5 = *param_1;
  iVar8 = param_1[1];
  if (iVar8 + -1 < 0) {
    return -0x22;
  }
  iVar13 = 0;
  iVar4 = iVar8 + -1;
LAB_00097b94:
  do {
    if (iVar13 == iVar4) {
LAB_00097bc2:
      if (iVar4 < 0) {
        return iVar4;
      }
      if (iVar8 <= iVar4) goto LAB_00097bfe;
      iVar12 = iVar4 * 0x50 + iVar5;
      iVar13 = iVar4;
      if (param_3 != -1) break;
      goto LAB_00097cc8;
    }
    iVar12 = (iVar13 + iVar4) / 2;
    if (iVar13 == iVar4 + -1) {
      iVar11 = iVar4 * 0x50 + iVar5;
      iVar12 = iVar13 * 0x50 + iVar5;
      iVar14 = *(int *)(iVar11 + 0xc);
      iVar10 = *(int *)(iVar12 + 0xc);
      bVar15 = *(uint *)(iVar11 + 8) < *(uint *)(iVar12 + 8);
      if ((int)((iVar14 - iVar10) - (uint)bVar15) < 0 ==
          (SBORROW4(iVar14,iVar10) != SBORROW4(iVar14 - iVar10,(uint)bVar15))) {
        iVar4 = iVar13;
      }
      goto LAB_00097bc2;
    }
    iVar10 = iVar12 * 0x50 + iVar5;
    iVar11 = *(int *)(iVar10 + 0xc);
    bVar15 = param_7 < *(uint *)(iVar10 + 8);
    if ((int)((param_8 - iVar11) - (uint)bVar15) < 0 !=
        (SBORROW4(param_8,iVar11) != SBORROW4(param_8 - iVar11,(uint)bVar15))) goto LAB_00097d80;
    iVar13 = iVar12;
  } while( true );
  while( true ) {
    piVar2 = (int *)(iVar12 + 0x20);
    iVar12 = iVar12 + 0x50;
    if (param_3 == *piVar2) {
      iVar4 = iVar13;
    }
    iVar13 = iVar13 + 1;
    if (iVar8 == iVar13) break;
    iVar10 = *(int *)(iVar12 + 0xc);
    bVar15 = *(uint *)(iVar12 + 8) < param_5;
    if ((int)((iVar10 - param_6) - (uint)bVar15) < 0 ==
        (SBORROW4(iVar10,param_6) != SBORROW4(iVar10 - param_6,(uint)bVar15))) break;
  }
  goto LAB_00097bfe;
LAB_00097d80:
  iVar4 = iVar12;
  goto LAB_00097b94;
  while( true ) {
    iVar4 = iVar13;
    iVar13 = iVar10;
    if (iVar10 == iVar8) break;
LAB_00097cc8:
    puVar1 = (uint *)(iVar12 + 8);
    iVar11 = *(int *)(iVar12 + 0xc);
    iVar10 = iVar13 + 1;
    iVar12 = iVar12 + 0x50;
    bVar15 = *puVar1 < param_5;
    if ((int)((iVar11 - param_6) - (uint)bVar15) < 0 ==
        (SBORROW4(iVar11,param_6) != SBORROW4(iVar11 - param_6,(uint)bVar15))) break;
  }
LAB_00097bfe:
  if (0 < iVar4) {
    if (param_3 == -1) {
      iVar13 = iVar4 * 0x50 + iVar5;
      iVar8 = iVar4;
      do {
        puVar1 = (uint *)(iVar13 + 8);
        iVar12 = *(int *)(iVar13 + 0xc);
        iVar13 = iVar13 + -0x50;
        bVar15 = param_9 < *puVar1;
        if ((int)((param_10 - iVar12) - (uint)bVar15) < 0 ==
            (SBORROW4(param_10,iVar12) != SBORROW4(param_10 - iVar12,(uint)bVar15)))
        goto LAB_00097c2e;
        iVar12 = iVar8 + -1;
        iVar4 = iVar8;
        iVar8 = iVar12;
      } while (iVar12 != 0);
      iVar4 = 1;
    }
    else {
      iVar13 = iVar4 * 0x50 + iVar5;
      iVar8 = iVar4;
      do {
        iVar12 = *(int *)(iVar13 + 0xc);
        bVar15 = param_9 < *(uint *)(iVar13 + 8);
        if ((int)((param_10 - iVar12) - (uint)bVar15) < 0 ==
            (SBORROW4(param_10,iVar12) != SBORROW4(param_10 - iVar12,(uint)bVar15))) break;
        piVar2 = (int *)(iVar13 + 0x20);
        iVar13 = iVar13 + -0x50;
        if (param_3 == *piVar2) {
          iVar4 = iVar8;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
LAB_00097c2e:
  iVar13 = iVar4 * 0x50 + iVar5;
  uVar6 = *(uint *)(iVar13 + 8);
  iVar8 = *(int *)(iVar13 + 0xc);
  if ((int)((param_10 - iVar8) - (uint)(param_9 < uVar6)) < 0 !=
      (SBORROW4(param_10,iVar8) != SBORROW4(param_10 - iVar8,(uint)(param_9 < uVar6))) ||
      (int)((iVar8 - param_6) - (uint)(uVar6 < param_5)) < 0 !=
      (SBORROW4(iVar8,param_6) != SBORROW4(iVar8 - param_6,(uint)(uVar6 < param_5)))) {
    return -0x22;
  }
  iVar12 = iVar4 + -1;
  if (iVar12 < 0) {
    if (param_3 != -1) goto LAB_00097cb4;
  }
  else {
    if (param_3 != -1) {
      do {
        uVar7 = *(uint *)(iVar13 + -0x20);
        if (0 < (int)uVar7) {
          uVar9 = *(uint *)(iVar13 + -0x48);
          iVar5 = *(int *)(iVar13 + -0x44);
          if (*(int *)(iVar13 + -0x30) == param_3) {
            if (((int)((iVar5 - param_6) - (uint)(uVar9 < param_5)) < 0 !=
                 (SBORROW4(iVar5,param_6) != SBORROW4(iVar5 - param_6,(uint)(uVar9 < param_5)))) ||
               (iVar10 = (iVar8 - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7),
               bVar15 = uVar6 - uVar7 < uVar9,
               (int)((iVar10 - iVar5) - (uint)bVar15) < 0 ==
               (SBORROW4(iVar10,iVar5) != SBORROW4(iVar10 - iVar5,(uint)bVar15)))) break;
            iVar4 = iVar12;
          }
        }
        iVar13 = iVar13 + -0x50;
        bVar15 = iVar12 != 0;
        iVar12 = iVar12 + -1;
      } while (bVar15);
      goto LAB_00097cb4;
    }
    do {
      uVar7 = *(uint *)(iVar13 + -0x20);
      if (0 < (int)uVar7) {
        uVar9 = *(uint *)(iVar13 + -0x48);
        iVar10 = *(int *)(iVar13 + -0x44);
        if (((int)((iVar10 - param_6) - (uint)(uVar9 < param_5)) < 0 !=
             (SBORROW4(iVar10,param_6) != SBORROW4(iVar10 - param_6,(uint)(uVar9 < param_5)))) ||
           (iVar11 = (iVar8 - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7),
           bVar15 = uVar6 - uVar7 < uVar9,
           (int)((iVar11 - iVar10) - (uint)bVar15) < 0 ==
           (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)bVar15)))) break;
        iVar4 = iVar12;
      }
      iVar12 = iVar12 + -1;
      iVar13 = iVar13 + -0x50;
    } while (iVar12 != -1);
  }
  if (0 < iVar4) {
    iVar5 = iVar4 * 0x50 + iVar5;
    iVar8 = *(int *)(iVar5 + 8);
    iVar13 = *(int *)(iVar5 + 0xc);
    do {
      piVar2 = (int *)(iVar5 + -0x48);
      piVar3 = (int *)(iVar5 + -0x44);
      iVar5 = iVar5 + -0x50;
      if (iVar13 != *piVar3 || iVar8 != *piVar2) break;
      iVar4 = iVar4 + -1;
      iVar8 = *piVar2;
      iVar13 = *piVar3;
    } while (iVar4 != 0);
  }
LAB_00097cb4:
  param_1[3] = iVar4;
  return 0;
}
