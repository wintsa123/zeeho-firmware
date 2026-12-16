// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、celt_pitch_xcorr_neon、FUN_0001b554、SBORROW4，操作全局量 LAB_0001bcce、LAB_0001bc00，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bb7c
// 地址：0x1bb7c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001bb7c(short *param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  bool bVar23;
  int aiStack_60 [3];
  short sStack_52;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  short *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar18 = (int)param_3 >> 2;
  iVar14 = (int)(param_3 + param_4) >> 2;
  local_34 = param_4 >> 1;
  local_3c = uVar18 * 2;
  iVar7 = -(uVar18 * 2 + 7 & 0xfffffff8);
  psVar19 = (short *)((int)aiStack_60 + iVar7 + 0x10);
  iVar17 = -(iVar14 * 2 + 7U & 0xfffffff8);
  uVar16 = 0;
  psVar6 = (short *)((int)aiStack_60 + iVar17 + iVar7 + 0x10);
  iVar1 = -(local_34 * 4 + 7U & 0xfffffff8);
  local_40 = param_1;
  local_38 = param_2;
  local_44 = (int)aiStack_60 + iVar1 + iVar17 + iVar7 + 0x10;
  local_48 = local_34 + -1;
  local_30 = 0;
  local_2c = 0;
  if ((int)uVar18 < 1) {
    if (iVar14 < 1) {
      local_4c = 1;
      goto LAB_0001bcce;
    }
LAB_0001bc00:
    iVar11 = local_38;
    puVar8 = (undefined2 *)((int)aiStack_60 + iVar17 + iVar7 + 0xe);
    iVar10 = 0;
    do {
      iVar20 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = *(undefined2 *)(iVar11 + iVar20);
    } while (iVar10 < iVar14);
    if (0 < (int)uVar18) goto LAB_0001bc1e;
    iVar11 = 1;
LAB_0001bc56:
    iVar10 = 0;
    iVar20 = 0;
    psVar3 = psVar6;
    do {
      psVar12 = psVar3 + 1;
      iVar9 = (int)*psVar3;
      if (iVar20 < iVar9) {
        iVar20 = iVar9;
      }
      if (iVar9 <= iVar10) {
        iVar10 = iVar9;
      }
      psVar3 = psVar12;
    } while (psVar6 + iVar14 != psVar12);
    iVar10 = -iVar10;
  }
  else {
    psVar3 = (short *)((int)aiStack_60 + iVar7 + 0xe);
    do {
      iVar11 = uVar16 * 2;
      uVar16 = uVar16 + 1;
      psVar3 = psVar3 + 1;
      *psVar3 = param_1[iVar11];
    } while (uVar18 != uVar16);
    if (0 < iVar14) goto LAB_0001bc00;
LAB_0001bc1e:
    psVar3 = (short *)((int)aiStack_60 + iVar7 + 0xe);
    iVar10 = 0;
    iVar20 = 0;
    iVar11 = 0;
    do {
      psVar3 = psVar3 + 1;
      iVar9 = (int)*psVar3;
      iVar11 = iVar11 + 1;
      if (iVar20 < iVar9) {
        iVar20 = iVar9;
      }
      if (iVar9 <= iVar10) {
        iVar10 = iVar9;
      }
    } while (iVar11 < (int)uVar18);
    if (iVar20 < 1) {
      iVar20 = 1;
    }
    iVar11 = -iVar10;
    if (-iVar10 < iVar20) {
      iVar11 = iVar20;
    }
    if (0 < iVar14) goto LAB_0001bc56;
    iVar20 = 0;
    iVar10 = 0;
  }
  if (iVar10 < iVar20) {
    iVar10 = iVar20;
  }
  if (iVar10 < iVar11) {
    iVar10 = iVar11;
  }
  uVar16 = (0x1fU - LZCOUNT(iVar10) & 0xffff) - 0xb;
  if ((int)uVar16 < 1) {
    uVar16 = 0;
    local_4c = 1;
  }
  else {
    if (0 < (int)uVar18) {
      psVar12 = (short *)(local_3c + (int)psVar19);
      psVar3 = psVar19;
      do {
        psVar13 = psVar3 + 1;
        *psVar3 = (short)((int)*psVar3 >> (uVar16 & 0xff));
        psVar3 = psVar13;
      } while (psVar12 != psVar13);
    }
    if (0 < iVar14) {
      psVar3 = psVar6;
      do {
        psVar12 = psVar3 + 1;
        *psVar3 = (short)((int)*psVar3 >> (uVar16 & 0xff));
        psVar3 = psVar12;
      } while (psVar6 + iVar14 != psVar12);
    }
    uVar16 = uVar16 * 2;
    local_4c = uVar16 + 1;
  }
LAB_0001bcce:
  iVar14 = local_44;
  *(int *)((int)aiStack_60 + iVar1 + iVar17 + iVar7) = param_4 >> 2;
  uVar4 = celt_pitch_xcorr_neon(psVar19,psVar6,iVar14,uVar18);
  *(undefined4 *)((int)aiStack_60 + iVar1 + iVar17 + iVar7 + 4) = 0;
  *(int **)((int)aiStack_60 + iVar1 + iVar17 + iVar7) = &local_30;
  local_50 = &local_30;
  *(undefined4 *)((int)aiStack_60 + iVar1 + iVar17 + iVar7 + 8) = uVar4;
  FUN_0001b554(iVar14,psVar6,uVar18,param_4 >> 2);
  iVar10 = local_34;
  iVar11 = local_44;
  if (local_34 < 1) {
    uVar18 = 1;
  }
  else {
    iVar9 = 0;
    uVar18 = 1;
    iVar20 = local_30 * 2 + local_2c * -2;
    puVar22 = (uint *)(iVar14 + -4);
    uVar21 = local_30 * -2;
    do {
      while( true ) {
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        local_3c = iVar20;
        if (2 < (int)((uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f))) break;
LAB_0001bd5e:
        if ((int)param_3 >> 1 < 1) {
          uVar15 = 0;
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          psVar6 = local_40;
          psVar19 = (short *)(local_38 + iVar9 * 2);
          do {
            psVar3 = psVar6 + 1;
            uVar5 = uVar5 + ((int)*psVar6 * (int)*psVar19 >> (uVar16 & 0xff));
            psVar6 = psVar3;
            psVar19 = psVar19 + 1;
          } while ((short *)((param_3 & 0xfffffffe) + (int)local_40) != psVar3);
          uVar15 = uVar5 | (int)uVar5 >> 0x1f;
        }
        *puVar22 = uVar15;
        iVar9 = iVar9 + 1;
        if ((int)uVar18 < (int)uVar5) {
          uVar18 = uVar5;
        }
        uVar21 = uVar21 + 1;
        if (local_34 == iVar9) goto LAB_0001bd9e;
      }
      iVar14 = iVar20 + uVar21;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      if (iVar14 < 3) goto LAB_0001bd5e;
      iVar9 = iVar9 + 1;
      uVar21 = uVar21 + 1;
    } while (local_34 != iVar9);
  }
LAB_0001bd9e:
  *(int *)((int)aiStack_60 + iVar1 + iVar17 + iVar7 + 4) = local_4c;
  piVar2 = local_50;
  *(uint *)((int)aiStack_60 + iVar1 + iVar17 + iVar7 + 8) = uVar18;
  *(int **)((int)aiStack_60 + iVar1 + iVar17 + iVar7) = piVar2;
  FUN_0001b554(iVar11,local_38,(int)param_3 >> 1,iVar10);
  bVar23 = local_30 == 0;
  iVar14 = local_30;
  if (0 < local_30) {
    iVar14 = local_48 - local_30;
    bVar23 = local_48 == local_30;
  }
  if (bVar23 || iVar14 < 0 != (0 < local_30 && SBORROW4(local_48,local_30))) {
    iVar14 = 0;
  }
  else {
    iVar14 = local_44 + local_30 * 4;
    iVar7 = *(int *)(local_44 + local_30 * 4);
    iVar17 = *(int *)(iVar14 + 4);
    iVar14 = *(int *)(iVar14 + -4);
    if ((int)((ulonglong)((longlong)(iVar7 - iVar14) * 0x599a) >> 0x10) * 2 < iVar17 - iVar14) {
      iVar14 = 1;
    }
    else if ((int)((ulonglong)((longlong)(iVar7 - iVar17) * 0x599a) >> 0x10) * 2 < iVar14 - iVar17)
    {
      iVar14 = -1;
    }
    else {
      iVar14 = 0;
    }
  }
  *param_5 = local_30 * 2 - iVar14;
  return;
}
