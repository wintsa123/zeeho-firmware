// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3a0、0x3a8。
// 名称：FUN_00068d14
// 地址：0x68d14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00068d14(int param_1,undefined4 param_2,short param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;

  iVar2 = *(int *)(param_1 + 0x5c);
  cVar1 = *(char *)(*(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xd8) + -1);
  iVar14 = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    iVar14 = 3;
  }
  if (0 < iVar2) {
    local_48 = (undefined4 *)(param_7 + -4);
    piVar4 = (int *)*param_4;
    local_4c = (undefined4 *)(param_6 + -4);
    piVar17 = *(int **)(param_1 + 0x3a0);
    piVar5 = (int *)param_4[1];
    local_50 = (undefined4 *)(*(int *)(param_1 + 0x3a8) + -4);
    piVar9 = (int *)param_5[1];
    piVar6 = (int *)*param_5;
    local_54 = piVar17;
    do {
      piVar10 = local_54 + 1;
      local_48 = local_48 + 1;
      local_84 = (int *)*local_48;
      local_50 = local_50 + 1;
      local_4c = local_4c + 1;
      local_88 = (int *)*local_4c;
      iVar11 = *(int *)*local_54;
      if (-1 < cVar1) {
        local_6c = (int *)(*(int *)*local_50 + -4);
        local_64 = (int *)(((int *)*local_54)[1] + -4);
        local_60 = (int *)(((int *)*local_50)[1] + -4);
        local_80 = (int *)(iVar11 + -4);
        local_68 = (int *)(param_1 + 0xe4);
        local_7c = piVar4;
        local_78 = piVar5;
        local_74 = piVar6;
        local_70 = piVar9;
        do {
          local_6c = local_6c + 1;
          local_60 = local_60 + 1;
          local_68 = local_68 + 1;
          iVar19 = *local_68;
          local_80 = local_80 + 1;
          iVar3 = *local_6c +
                  (int)((ulonglong)((longlong)*local_6c * (longlong)param_3) >> 0x10) * -2 +
                  (int)((ulonglong)((longlong)*local_80 * (longlong)param_3) >> 0x10) * 2;
          local_64 = local_64 + 1;
          iVar7 = *local_60 +
                  (int)((ulonglong)((longlong)*local_60 * (longlong)param_3) >> 0x10) * -2 +
                  (int)((ulonglong)((longlong)*local_64 * (longlong)param_3) >> 0x10) * 2;
          iVar8 = iVar19;
          piVar13 = local_88;
          piVar15 = local_84;
          piVar16 = local_7c;
          piVar18 = local_78;
          piVar21 = local_74;
          piVar22 = local_70;
          do {
            iVar8 = iVar8 + -1;
            iVar20 = *piVar21;
            iVar12 = *piVar22;
            *piVar13 = (int)((longlong)*piVar18 * (longlong)iVar7 +
                             ((longlong)*piVar16 * (longlong)iVar3 & 0xffffffff00000000U) >> 0x20)
                       << iVar14 + 1;
            *piVar15 = (int)((longlong)iVar12 * (longlong)iVar7 +
                             ((longlong)iVar20 * (longlong)iVar3 & 0xffffffff00000000U) >> 0x20) <<
                       iVar14 + 1;
            piVar13 = piVar13 + 1;
            piVar15 = piVar15 + 1;
            piVar16 = piVar16 + 1;
            piVar18 = piVar18 + 1;
            piVar21 = piVar21 + 1;
            piVar22 = piVar22 + 1;
          } while (iVar8 != 0);
          local_7c = local_7c + iVar19;
          local_78 = local_78 + iVar19;
          local_74 = local_74 + iVar19;
          local_70 = local_70 + iVar19;
          local_88 = local_88 + iVar19;
          local_84 = local_84 + iVar19;
        } while (local_80 != (int *)((short)cVar1 * 4 + iVar11));
      }
      local_54 = piVar10;
    } while (piVar10 != piVar17 + iVar2);
  }
  return 0;
}
