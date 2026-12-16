// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000732b8、LAB_00073474，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000731e0
// 地址：0x731e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000731e0(int *param_1,int param_2,int param_3,uint param_4,uint param_5,int *param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;

  uVar15 = param_4;
  if (0x1e < (int)param_4) {
    uVar15 = 0x1f;
  }
  uVar17 = param_5;
  if (0x1e < (int)param_5) {
    uVar17 = 0x1f;
  }
  if ((int)uVar15 < -0x1f) {
    uVar15 = 0xffffffe1;
  }
  if ((int)uVar17 < -0x1f) {
    uVar17 = 0xffffffe1;
  }
  uVar18 = uVar15 + uVar17;
  *param_6 = uVar18 + 2;
  if ((int)(param_4 & param_5) < 0) {
    if (param_7 < param_8) {
      iVar11 = 0;
      iVar13 = 0;
      do {
        if (param_9 < param_10) {
          iVar3 = *(int *)(param_2 + param_7 * 4);
          piVar9 = (int *)(iVar3 + param_9 * 8);
          piVar14 = (int *)(*(int *)(param_3 + param_7 * 4) + param_9 * 8);
          do {
            piVar1 = piVar9 + 2;
            iVar2 = *piVar9 << (-uVar15 & 0xff);
            iVar6 = piVar9[1] << (-uVar15 & 0xff);
            iVar4 = *piVar14 << (-uVar17 & 0xff);
            iVar8 = piVar14[1] << (-uVar17 & 0xff);
            iVar13 = iVar13 + (int)((ulonglong)((longlong)iVar6 * (longlong)iVar8) >> 0x20) +
                              (int)((ulonglong)((longlong)iVar2 * (longlong)iVar4) >> 0x20);
            iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar4) >> 0x20) -
                              (int)((ulonglong)((longlong)iVar2 * (longlong)iVar8) >> 0x20));
            piVar9 = piVar1;
            piVar14 = piVar14 + 2;
          } while ((int *)(iVar3 + param_10 * 8) != piVar1);
        }
        param_7 = param_7 + 1;
      } while (param_8 != param_7);
      iVar13 = iVar13 >> 1;
      iVar11 = iVar11 >> 1;
      goto LAB_000732b8;
    }
  }
  else {
    uVar5 = ~param_5 >> 0x1f;
    if ((int)param_4 < 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if ((int)(~param_5 & param_4) < 0) {
        if (param_8 <= param_7) goto LAB_00073474;
        iVar13 = 0;
        iVar11 = 0;
        do {
          if (param_9 < param_10) {
            iVar3 = *(int *)(param_2 + param_7 * 4);
            piVar14 = (int *)(*(int *)(param_3 + param_7 * 4) + param_9 * 8);
            piVar9 = (int *)(iVar3 + param_9 * 8);
            do {
              iVar4 = *piVar9;
              piVar10 = piVar9 + 1;
              piVar9 = piVar9 + 2;
              iVar6 = *piVar14;
              piVar1 = piVar14 + 1;
              iVar4 = iVar4 << (-uVar15 & 0xff);
              iVar2 = *piVar10 << (-uVar15 & 0xff);
              piVar14 = piVar14 + 2;
              iVar13 = iVar13 + ((int)((ulonglong)((longlong)iVar2 * (longlong)*piVar1) >> 0x20) +
                                 (int)((ulonglong)((longlong)iVar4 * (longlong)iVar6) >> 0x20) >>
                                (uVar17 & 0xff));
              iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar6) >> 0x20) -
                                 (int)((ulonglong)((longlong)iVar4 * (longlong)*piVar1) >> 0x20) >>
                                (uVar17 & 0xff));
            } while (piVar9 != (int *)(iVar3 + param_10 * 8));
          }
          param_7 = param_7 + 1;
        } while (param_8 != param_7);
      }
      else {
        if (param_8 <= param_7) {
LAB_00073474:
          iVar13 = 0;
          iVar11 = iVar13;
          goto LAB_000732b8;
        }
        iVar13 = 0;
        iVar11 = 0;
        do {
          if (param_9 < param_10) {
            iVar3 = *(int *)(param_2 + param_7 * 4);
            piVar14 = (int *)(*(int *)(param_3 + param_7 * 4) + param_9 * 8);
            piVar9 = (int *)(iVar3 + param_9 * 8);
            do {
              iVar4 = *piVar14;
              piVar1 = piVar14 + 1;
              piVar10 = piVar9 + 2;
              piVar14 = piVar14 + 2;
              iVar4 = iVar4 << (-uVar17 & 0xff);
              iVar2 = *piVar1 << (-uVar17 & 0xff);
              iVar13 = iVar13 + ((int)((ulonglong)((longlong)piVar9[1] * (longlong)iVar2) >> 0x20) +
                                 (int)((ulonglong)((longlong)*piVar9 * (longlong)iVar4) >> 0x20) >>
                                (uVar15 & 0xff));
              iVar11 = iVar11 + ((int)((ulonglong)((longlong)piVar9[1] * (longlong)iVar4) >> 0x20) -
                                 (int)((ulonglong)((longlong)*piVar9 * (longlong)iVar2) >> 0x20) >>
                                (uVar15 & 0xff));
              piVar9 = piVar10;
            } while (piVar10 != (int *)(iVar3 + param_10 * 8));
          }
          param_7 = param_7 + 1;
        } while (param_8 != param_7);
      }
      iVar13 = iVar13 >> 1;
      iVar11 = iVar11 >> 1;
      goto LAB_000732b8;
    }
    if (param_7 < param_8) {
      iVar11 = 0;
      iVar13 = 0;
      do {
        if (param_9 < param_10) {
          iVar4 = *(int *)(param_2 + param_7 * 4);
          iVar6 = *(int *)(param_3 + param_7 * 4);
          iVar3 = param_9;
          iVar2 = param_9 * 8 + 4;
          do {
            iVar12 = *(int *)(iVar4 + iVar3 * 8);
            iVar7 = *(int *)(iVar6 + iVar3 * 8);
            iVar3 = iVar3 + 1;
            iVar8 = *(int *)(iVar4 + iVar2);
            iVar16 = *(int *)(iVar6 + iVar2);
            iVar2 = iVar2 + 8;
            iVar13 = iVar13 + ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar16) >> 0x20) +
                               (int)((ulonglong)((longlong)iVar12 * (longlong)iVar7) >> 0x20) >>
                              (uVar18 & 0xff));
            iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar7) >> 0x20) -
                               (int)((ulonglong)((longlong)iVar12 * (longlong)iVar16) >> 0x20) >>
                              (uVar18 & 0xff));
          } while (param_10 != iVar3);
        }
        param_7 = param_7 + 1;
      } while (param_8 != param_7);
      iVar13 = iVar13 >> 1;
      iVar11 = iVar11 >> 1;
      goto LAB_000732b8;
    }
  }
  iVar13 = 0;
  iVar11 = 0;
LAB_000732b8:
  *param_1 = iVar13;
  param_1[1] = iVar11;
  return;
}
