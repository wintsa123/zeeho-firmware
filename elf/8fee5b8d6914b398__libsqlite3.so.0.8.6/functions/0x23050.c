// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594、FUN_00022c9c、FUN_0001ec80、FUN_0001ec5c、SBORROW4，操作全局量 DAT_0009a1b8、DAT_0009a1b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023050
// 地址：0x23050
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_00023050(int *param_1,uint param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;

  FUN_0007d594(param_2,param_1[0xb]);
  for (piVar7 = *(int **)(param_1[0xc] + extraout_r1_00 * 4); piVar7 != (int *)0x0;
      piVar7 = (int *)piVar7[4]) {
    if (param_2 == piVar7[2]) {
      if ((char)piVar7[3] == '\0') {
        iVar6 = piVar7[6];
        iVar15 = piVar7[7];
        iVar14 = piVar7[5];
        *(int *)(iVar15 + 0x18) = iVar6;
        *(int *)(iVar6 + 0x1c) = iVar15;
        *(undefined1 *)(piVar7 + 3) = 1;
        iVar6 = *(int *)(iVar14 + 0x24);
        piVar7[6] = 0;
        piVar7[7] = 0;
        *(int *)(iVar14 + 0x24) = iVar6 + -1;
      }
      return piVar7;
    }
  }
  if (param_3 == 0) {
    return (int *)0x0;
  }
  iVar14 = *param_1;
  uVar16 = param_1[10];
  if (param_3 == 1) {
    uVar9 = uVar16 - param_1[9];
    if (*(uint *)(iVar14 + 0xc) <= uVar9) {
      return (int *)0x0;
    }
    if ((uint)param_1[7] <= uVar9) {
      return (int *)0x0;
    }
    if ((DAT_0009a1b8 == 0) || (DAT_0009a1b4 < param_1[1] + param_1[2])) {
      iVar6 = DAT_0009a1f0._4_4_;
    }
    else {
      iVar6 = DAT_0009a1d4;
    }
    if (iVar6 != 0 && (uint)param_1[9] < uVar9) {
      return (int *)0x0;
    }
  }
  if ((uint)param_1[0xb] <= uVar16) {
    FUN_00022c9c(param_1 + 0xb,param_1 + 0xc);
    uVar16 = param_1[10];
  }
  if ((param_1[4] != 0) && (piVar7 = *(int **)(iVar14 + 0x30), *(char *)((int)piVar7 + 0xe) == '\0')
     ) {
    if (uVar16 + 1 < (uint)param_1[6]) {
      if ((DAT_0009a1b8 == 0) || (DAT_0009a1b4 < param_1[1] + param_1[2])) {
        iVar6 = DAT_0009a1f0._4_4_;
      }
      else {
        iVar6 = DAT_0009a1d4;
      }
      if (iVar6 == 0) goto LAB_00022d7e;
    }
    FUN_0001ec80(piVar7,0);
    iVar8 = piVar7[5];
    iVar6 = piVar7[7];
    iVar15 = piVar7[6];
    *(int *)(iVar6 + 0x18) = iVar15;
    *(int *)(iVar15 + 0x1c) = iVar6;
    *(undefined1 *)(piVar7 + 3) = 1;
    iVar6 = param_1[3];
    iVar12 = *(int *)(iVar8 + 0xc);
    iVar15 = *(int *)(iVar8 + 0x24);
    piVar7[6] = 0;
    piVar7[7] = 0;
    *(int *)(iVar8 + 0x24) = iVar15 + -1;
    if (iVar12 == iVar6) {
      piVar13 = (int *)piVar7[1];
      uVar16 = param_1[10];
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) - (*(int *)(iVar8 + 0x10) - param_1[4]);
      goto LAB_00022d96;
    }
    FUN_0001ec5c(piVar7);
    uVar16 = param_1[10];
  }
LAB_00022d7e:
  piVar7 = (int *)param_1[0xd];
  if (piVar7 == (int *)0x0) {
    if (((uVar16 == 0) && (DAT_0009a1b0 != 0)) && (uVar16 = param_1[6], 2 < uVar16)) {
      if (DAT_0009a248 != (code *)0x0) {
        (*DAT_0009a248)();
        uVar16 = param_1[6];
      }
      if (DAT_0009a1b0 < 1) {
        uVar9 = param_1[3];
        lVar1 = (longlong)DAT_0009a1b0 * -0x400;
      }
      else {
        uVar9 = param_1[3];
        lVar1 = (longlong)(int)uVar9 * (longlong)DAT_0009a1b0;
      }
      iVar6 = (int)((ulonglong)lVar1 >> 0x20);
      uVar4 = (uint)((ulonglong)uVar16 * (ulonglong)uVar9);
      bVar18 = (uint)lVar1 < uVar4;
      iVar14 = uVar16 * ((int)uVar9 >> 0x1f) + (int)((ulonglong)uVar16 * (ulonglong)uVar9 >> 0x20);
      lVar2 = CONCAT44(iVar14,uVar4);
      if ((int)((iVar6 - iVar14) - (uint)bVar18) < 0 !=
          (SBORROW4(iVar6,iVar14) != SBORROW4(iVar6 - iVar14,(uint)bVar18))) {
        lVar2 = lVar1;
      }
      iVar14 = FUN_0001c430((int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
      pcVar3 = DAT_0009a24c;
      param_1[0xe] = iVar14;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      if (iVar14 != 0) {
        uVar5 = (*DAT_0009932c)(iVar14);
        iVar15 = param_1[3];
        iVar6 = FUN_0007d5b0(uVar5,iVar15);
        if (0 < iVar6) {
          iVar10 = param_1[1];
          iVar17 = 0;
          iVar8 = iVar10 + 0x20 + iVar14;
          iVar12 = param_1[0xd];
          do {
            iVar11 = iVar12;
            iVar17 = iVar17 + 1;
            iVar12 = iVar8 + -0x20;
            *(int *)(iVar8 + -0x20) = (-0x20 - iVar10) + iVar8;
            *(int *)(iVar8 + -0x1c) = iVar8;
            *(undefined1 *)(iVar8 + -0x13) = 1;
            *(undefined1 *)(iVar8 + -0x12) = 0;
            *(int *)(iVar8 + -0x10) = iVar11;
            iVar8 = iVar8 + iVar15;
          } while (iVar6 != iVar17);
          uVar16 = param_1[10];
          iVar15 = iVar15 * (iVar6 + -1);
          piVar7 = (int *)(iVar14 + iVar10 + iVar15);
          piVar13 = (int *)(iVar14 + iVar10 + 0x20 + iVar15);
          goto LAB_00022d8c;
        }
      }
      piVar7 = (int *)param_1[0xd];
      if (piVar7 != (int *)0x0) {
        iVar11 = piVar7[4];
        uVar16 = param_1[10];
        piVar13 = (int *)piVar7[1];
        goto LAB_00022d8c;
      }
    }
    if (param_3 == 1) {
      if (DAT_0009a248 != (code *)0x0) {
        (*DAT_0009a248)();
      }
      iVar14 = FUN_0001ead0(param_1[3]);
      piVar7 = (int *)(param_1[1] + iVar14);
      if (DAT_0009a24c != (code *)0x0) {
        (*DAT_0009a24c)();
      }
    }
    else {
      iVar14 = FUN_0001ead0(param_1[3]);
      piVar7 = (int *)(param_1[1] + iVar14);
    }
    if (iVar14 == 0) {
      return (int *)0x0;
    }
    piVar13 = piVar7 + 8;
    *piVar7 = iVar14;
    *(undefined1 *)((int)piVar7 + 0xd) = 0;
    *(undefined1 *)((int)piVar7 + 0xe) = 0;
    uVar16 = param_1[10];
    piVar7[1] = (int)piVar13;
  }
  else {
    iVar11 = piVar7[4];
    piVar13 = (int *)piVar7[1];
LAB_00022d8c:
    param_1[0xd] = iVar11;
    piVar7[4] = 0;
  }
  if (param_1[4] != 0) {
    *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
  }
LAB_00022d96:
  FUN_0007d594(param_2,param_1[0xb]);
  iVar14 = param_1[0xc];
  param_1[10] = uVar16 + 1;
  piVar7[2] = param_2;
  iVar14 = *(int *)(iVar14 + extraout_r1 * 4);
  piVar7[7] = 0;
  *(undefined1 *)(piVar7 + 3) = 1;
  piVar7[4] = iVar14;
  piVar7[6] = 0;
  piVar7[5] = (int)param_1;
  *piVar13 = 0;
  uVar16 = param_1[8];
  *(int **)(param_1[0xc] + extraout_r1 * 4) = piVar7;
  if (uVar16 < param_2) {
    param_1[8] = param_2;
  }
  return piVar7;
}
