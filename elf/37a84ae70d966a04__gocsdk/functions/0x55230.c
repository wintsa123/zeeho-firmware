// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00058974、memset、FUN_00058900、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00055230
// 地址：0x55230
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00055230(int param_1,int param_2,int param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_234 [64];
  float afStack_134 [64];
  int local_34;
  float fStack_30;

  local_34 = __stack_chk_guard;
  if (0 < param_1) {
    iVar9 = param_2 * 0x41;
    iVar3 = param_2 + param_1;
    pfVar8 = (float *)(param_5 + 0x100);
    do {
      iVar6 = iVar9;
      if (param_1 <= param_2) {
        iVar6 = iVar9 + param_1 * -0x41;
      }
      pfVar10 = (float *)(param_3 + iVar6 * 4);
      pfVar4 = (float *)(param_3 + iVar6 * 4 + 0x2080);
      pfVar1 = param_4 + 0x41;
      pfVar2 = pfVar10;
      pfVar5 = local_234 + 1;
      pfVar11 = param_4;
      do {
        fVar15 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        fVar14 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        fVar12 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        fVar13 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar5[-1] = fVar13 * fVar12 - -fVar15 * fVar14;
        pfVar7 = pfVar5 + 2;
        *pfVar5 = -fVar15 * fVar12 + fVar13 * fVar14;
        pfVar5 = pfVar7;
      } while (pfVar7 != &fStack_30);
      local_234[1] = pfVar10[0x40] * param_4[0x40] - -(pfVar10[0x860] * param_4[0x81]);
      FUN_00058974(local_234);
      memset(afStack_134,0,0x100);
      pfVar1 = local_234;
      do {
        *pfVar1 = *pfVar1 * 0.015625;
        pfVar1 = pfVar1 + 1;
      } while (pfVar1 != afStack_134);
      FUN_00058900(local_234);
      pfVar2 = pfVar8 + 0x7e1;
      pfVar8[-0x40] = pfVar8[-0x40] + local_234[0];
      pfVar5 = pfVar8 + -0x3f;
      *pfVar8 = *pfVar8 + local_234[1];
      pfVar1 = local_234 + 3;
      do {
        pfVar11 = pfVar1 + 2;
        fVar12 = *pfVar1;
        *pfVar5 = *pfVar5 + pfVar1[-1];
        pfVar5 = pfVar5 + 1;
        *pfVar2 = *pfVar2 + fVar12;
        pfVar2 = pfVar2 + 1;
        pfVar1 = pfVar11;
      } while (&fStack_30 != pfVar11);
      iVar9 = iVar9 + 0x41;
      param_2 = param_2 + 1;
      pfVar8 = pfVar8 + 0x41;
    } while (iVar9 != iVar3 * 0x41);
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
