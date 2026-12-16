// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 DAT_0002afcc、DAT_0004a3bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0011f080
// 地址：0x11f080
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0011f080(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int local_44;
  int local_40;
  int *local_3c;
  int *local_38;
  int local_34;

  if (*(int *)(&DAT_0002afcc + param_1) == 3) {
    iVar3 = *(int *)(param_1 + 0x60c);
    local_44 = *(int *)(iVar3 + 0x62c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x60c);
    local_44 = *(int *)(iVar3 + ((*(int *)(&DAT_0002afcc + param_1) == 2) + 0x188) * 4 + 4);
  }
  iVar1 = *(int *)(&DAT_0004a3bc + param_1);
  if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
    local_34 = *(int *)(&DAT_000306fc + param_1);
    uVar10 = 0;
    local_40 = -0x400;
    local_3c = (int *)(&DAT_0004a3b4 + param_1);
    local_38 = (int *)(iVar3 + 0x624);
    do {
      iVar3 = *local_38;
      iVar5 = *local_3c;
      if (local_34 * 2 != 0) {
        uVar11 = 0;
        piVar12 = (int *)(param_1 + 0x394bc);
        do {
          iVar6 = *piVar12;
          uVar8 = uVar11 ^ uVar10;
          uVar4 = iVar5 - iVar6;
          if ((int)uVar4 < -0x80) {
            uVar4 = 0xffffff80;
            if (piVar12[4] == 0) goto LAB_0011f13c;
LAB_0011f1b4:
            iVar6 = 0x100;
          }
          else {
            if ((int)uVar4 < 0x80) {
              if (uVar4 == 0) goto LAB_0011f1b4;
            }
            else {
              uVar4 = 0x7f;
            }
            if (piVar12[4] != 0) goto LAB_0011f1b4;
LAB_0011f13c:
            iVar2 = FUN_003e7d00(((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) >> 1) +
                                 0x4000);
            iVar6 = iVar3 - iVar6;
            if (0x7e < iVar6) {
              iVar6 = 0x7f;
            }
            if (iVar6 < -0x80) {
              iVar6 = -0x80;
            }
            iVar6 = iVar6 * iVar2 + 0x20 >> 6;
            if (0x3fe < iVar6) {
              iVar6 = 0x3ff;
            }
            if (iVar6 < -0x400) {
              iVar6 = local_40;
            }
          }
          uVar11 = uVar11 + 1;
          piVar12 = piVar12 + 0x21e;
          *(int *)(param_1 + (uVar8 + uVar10 * 0x20 + 0xc05e) * 4 + 4) = iVar6;
        } while (uVar11 != local_34 * 2);
      }
      if (uVar10 != 0) goto LAB_0011f1d4;
      uVar10 = 1;
      local_3c = local_3c + 1;
      local_38 = local_38 + 1;
    } while( true );
  }
  local_34 = *(int *)(&DAT_000306fc + param_1);
LAB_0011f1d4:
  if (local_34 != 0) {
    piVar7 = (int *)(&DAT_00030d3c + param_1);
    piVar9 = piVar7 + local_34 * 0x21e;
    piVar12 = (int *)(&DAT_000300f8 + param_1);
    do {
      while( true ) {
        iVar3 = *piVar7;
        uVar10 = iVar1 - iVar3;
        if (-0x81 < (int)uVar10) break;
        uVar10 = 0xffffff80;
        if (piVar7[4] == 0) goto LAB_0011f210;
LAB_0011f26c:
        piVar7 = piVar7 + 0x21e;
        piVar12 = piVar12 + 1;
        *piVar12 = 0x100;
        if (piVar9 == piVar7) {
          return;
        }
      }
      if ((int)uVar10 < 0x80) {
        if (uVar10 == 0) goto LAB_0011f26c;
      }
      else {
        uVar10 = 0x7f;
      }
      if (piVar7[4] != 0) goto LAB_0011f26c;
LAB_0011f210:
      piVar7 = piVar7 + 0x21e;
      iVar5 = FUN_003e7d00(((int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) >> 1) +
                           0x4000);
      iVar3 = local_44 - iVar3;
      if (0x7e < iVar3) {
        iVar3 = 0x7f;
      }
      if (iVar3 < -0x80) {
        iVar3 = -0x80;
      }
      iVar3 = iVar3 * iVar5 + 0x20 >> 6;
      if (0x3fe < iVar3) {
        iVar3 = 0x3ff;
      }
      if (iVar3 < -0x400) {
        iVar3 = -0x400;
      }
      piVar12 = piVar12 + 1;
      *piVar12 = iVar3;
    } while (piVar9 != piVar7);
  }
  return;
}
