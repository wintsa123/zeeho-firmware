// 功能：实现 polyPhaseAnalysisSB4：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：polyPhaseAnalysisSB4
// 地址：0x14e9c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void polyPhaseAnalysisSB4(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int *piVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  int *local_78;
  undefined4 *local_74;
  undefined1 *local_58;
  int local_4c [8];
  int local_2c;

  iVar1 = __stack_chk_guard;
  local_2c = __stack_chk_guard;
  if (param_2 != 0) {
    local_78 = (int *)(param_4 + -4);
    local_58 = C_SB4;
    local_74 = (undefined4 *)(*(int *)(*param_1 + param_3 * 4) + -4);
    do {
      iVar9 = 0;
      local_78 = local_78 + 1;
      iVar16 = *local_78;
      psVar15 = (short *)(iVar16 + -2);
      psVar14 = (short *)(iVar16 + 0xe);
      psVar17 = (short *)(iVar16 + 0x1e);
      psVar18 = (short *)(iVar16 + 0x2e);
      psVar12 = (short *)(iVar16 + 0x3e);
      psVar7 = (short *)local_58;
      do {
        psVar14 = psVar14 + 1;
        psVar15 = psVar15 + 1;
        psVar17 = psVar17 + 1;
        psVar18 = psVar18 + 1;
        psVar12 = psVar12 + 1;
        local_4c[iVar9] =
             (int)psVar7[0x20] * (int)*psVar12 +
             (int)psVar7[0x18] * (int)*psVar18 +
             (int)psVar7[0x10] * (int)*psVar17 +
             (int)*psVar7 * (int)*psVar15 + (int)psVar7[8] * (int)*psVar14 >> 1;
        iVar9 = iVar9 + 1;
        psVar7 = psVar7 + 1;
      } while (iVar9 != 6);
      uVar10 = local_4c[3] + local_4c[1] & 0xffff;
      local_74 = local_74 + 1;
      piVar13 = (int *)*local_74;
      iVar4 = local_4c[3] + local_4c[1] >> 0x10;
      iVar9 = local_4c[2] + 1 >> 1;
      uVar6 = local_4c[5] -
              (*(short *)(iVar16 + 0x4e) * 0x23 +
               *(short *)(iVar16 + 0x3e) * 0x53b +
               *(short *)(iVar16 + 0x2e) * 0x31eb +
               *(short *)(iVar16 + 0xe) * -0xc9 + *(short *)(iVar16 + 0x1e) * -0x13e1 >> 1);
      uVar2 = uVar6 & 0xffff;
      iVar16 = (int)uVar6 >> 0x10;
      iVar5 = (local_4c[0] + local_4c[4] >> 0x10) * 0x5a82 +
              ((int)((local_4c[0] + local_4c[4] & 0xffffU) * 0x5a82) >> 0x10);
      iVar3 = iVar4 * 0x7642 + ((int)(uVar10 * 0x7642) >> 0x10);
      iVar8 = iVar16 * 0x7642 + ((int)(uVar2 * 0x7642) >> 0x10);
      iVar11 = iVar4 * 0x30fc + ((int)(uVar10 * 0x30fc) >> 0x10);
      iVar4 = iVar16 * 0x30fc + ((int)(uVar2 * 0x30fc) >> 0x10);
      iVar16 = iVar9 + iVar5 >> 1;
      iVar9 = iVar9 - iVar5 >> 1;
      piVar13[1] = iVar9 + (iVar11 - iVar8 >> 1);
      piVar13[2] = iVar9 + (iVar8 - iVar11 >> 1);
      *piVar13 = iVar16 + (iVar3 + iVar4 >> 1);
      piVar13[3] = iVar16 + (-iVar4 - iVar3 >> 1);
    } while (local_78 != (int *)(param_4 + (param_2 - 1U & 0xff) * 4));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
