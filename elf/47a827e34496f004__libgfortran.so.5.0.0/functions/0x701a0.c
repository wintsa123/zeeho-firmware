// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __aeabi_idivmod、memcpy，操作全局量 LAB_00070214、LAB_0007028e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000701a0
// 地址：0x701a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000701a0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int extraout_r1;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined2 *__dest;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int unaff_r8;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  int *piVar27;
  undefined4 *local_150;
  int local_148;
  int local_12c;
  int local_11c;
  int local_118 [14];
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar15 = param_4 + -1;
  local_dc[0] = 0;
  local_118[0] = 0;
  aiStack_a4[1] = 0;
  local_64[0] = 1;
  if (iVar15 < 1) {
    local_148 = (int)*(char *)(param_2 + 4);
    if (0 < local_148) {
LAB_00070214:
      iVar24 = 1;
      iVar25 = 0;
      iVar17 = 0;
      iVar19 = 1;
      puVar5 = param_2;
      puVar7 = param_1;
      iVar18 = 0;
      do {
        while (iVar15 != iVar17) {
          iVar17 = iVar17 + 1;
          iVar22 = puVar7[6];
          local_64[iVar18] = (puVar5[8] + 1) - puVar5[7];
          iVar4 = puVar5[6];
          puVar7 = puVar7 + 3;
          aiStack_a4[iVar18 + 1] = 0;
          local_118[iVar18] = iVar22;
          local_dc[iVar18] = iVar4;
          puVar5 = puVar5 + 3;
          iVar18 = iVar18 + 1;
          if (local_148 <= iVar17) goto LAB_0007028e;
        }
        iVar19 = puVar7[6];
        iVar17 = iVar17 + 1;
        iVar24 = puVar5[6];
        puVar7 = puVar7 + 3;
        if (iVar19 == 0) {
          iVar19 = 1;
        }
        if (iVar24 == 0) {
          iVar24 = 1;
        }
        iVar25 = (puVar5[8] + 1) - puVar5[7];
        puVar5 = puVar5 + 3;
      } while (iVar17 < local_148);
LAB_0007028e:
      unaff_r8 = local_dc[0];
      if (local_dc[0] == 0) {
        unaff_r8 = 1;
      }
      iVar18 = local_118[0];
      local_12c = param_3;
      if (local_118[0] == 0) {
        iVar18 = 1;
      }
      goto LAB_000702a2;
    }
    unaff_r8 = 1;
    puVar16 = (undefined2 *)*param_2;
    iVar25 = 0;
    iVar18 = 1;
    iVar19 = 1;
    __dest = (undefined2 *)*param_1;
    iVar24 = 1;
  }
  else {
    cVar1 = *(char *)(param_2 + 4);
    local_148 = (int)cVar1;
    if (0 < local_148) {
      unaff_r8 = 1;
      iVar24 = 0;
      iVar18 = 1;
      puVar5 = param_2;
      puVar7 = param_1;
      do {
        iVar24 = iVar24 + 1;
        if ((puVar7[6] != iVar18) || (puVar5[6] != unaff_r8)) goto LAB_00070214;
        piVar23 = puVar7 + 7;
        piVar8 = puVar7 + 8;
        piVar20 = puVar5 + 8;
        puVar7 = puVar7 + 3;
        piVar27 = puVar5 + 7;
        puVar5 = puVar5 + 3;
        iVar18 = (*piVar8 - *piVar23) * iVar18 + iVar18;
        unaff_r8 = (*piVar20 - *piVar27) * unaff_r8 + unaff_r8;
      } while (local_148 != iVar24);
    }
    if (local_148 <= param_4) {
      unaff_r8 = 1;
    }
    local_dc[0] = 1;
    iVar18 = 0xc;
    if (local_148 <= param_4) {
      iVar18 = unaff_r8;
    }
    local_118[0] = 1;
    iVar25 = param_2[iVar15 * 3 + 6];
    local_12c = iVar25 * param_3;
    iVar25 = (param_2[iVar15 * 3 + 8] - param_2[iVar15 * 3 + 7]) * iVar25 + iVar25;
    if (param_4 < local_148) {
      piVar27 = aiStack_a4;
      piVar23 = &iStack_68;
      piVar20 = &local_11c;
      puVar7 = (undefined4 *)(iVar18 * param_4 + (int)param_1);
      local_150 = &uStack_e0;
      puVar5 = (undefined4 *)((int)param_2 + iVar18 * param_4);
      do {
        puVar14 = puVar5 + 3;
        uVar26 = puVar5[6];
        iVar24 = puVar7[6];
        piVar23 = piVar23 + 1;
        *piVar23 = (puVar5[8] + 1) - puVar5[7];
        puVar7 = puVar7 + 3;
        piVar27 = piVar27 + 1;
        *piVar27 = 0;
        piVar20 = piVar20 + 1;
        *piVar20 = iVar24;
        local_150 = local_150 + 1;
        *local_150 = uVar26;
        puVar5 = puVar14;
      } while (puVar14 != (undefined4 *)((int)(short)iVar18 * (int)(short)cVar1 + (int)param_2));
      iVar18 = local_118[0];
      unaff_r8 = local_dc[0];
    }
    iVar24 = 1;
    local_148 = local_148 - iVar15;
    iVar19 = 1;
LAB_000702a2:
    puVar16 = (undefined2 *)*param_2;
    __dest = (undefined2 *)*param_1;
    if (local_12c < iVar25 && -1 < local_12c) goto LAB_000702da;
    if (iVar25 != 0) {
      __aeabi_idivmod(local_12c,iVar25);
      local_12c = extraout_r1;
      if (extraout_r1 < 0) {
        local_12c = extraout_r1 + iVar25;
      }
      goto LAB_000702da;
    }
  }
  local_12c = 0;
LAB_000702da:
  iVar15 = local_64[0];
  if (__dest == (undefined2 *)0x0) {
    return;
  }
  uVar3 = iVar25 - local_12c;
  uVar11 = (uint)(iVar19 == 1 && iVar24 == 1);
  local_11c = uVar3 * iVar19 * 2;
  iVar17 = local_64[0] * unaff_r8;
  iVar25 = local_64[0] * iVar18;
LAB_00070348:
  if (uVar11 == 0) goto LAB_000703e4;
  do {
    memcpy(__dest,puVar16 + local_12c,uVar3 * 2);
    memcpy(__dest + uVar3,puVar16,local_12c * 2);
    while( true ) {
      __dest = __dest + iVar18;
      aiStack_a4[1] = aiStack_a4[1] + 1;
      puVar16 = puVar16 + unaff_r8;
      if (aiStack_a4[1] != iVar15) goto LAB_00070348;
      aiStack_a4[1] = 0;
      puVar16 = puVar16 + -iVar17;
      if (local_148 < 3) {
        return;
      }
      piVar23 = local_118;
      piVar20 = local_dc;
      piVar27 = local_64;
      piVar8 = aiStack_a4 + 2;
      iVar22 = iVar25;
      while( true ) {
        piVar20 = piVar20 + 1;
        piVar27 = piVar27 + 1;
        piVar23 = piVar23 + 1;
        iVar21 = *piVar27;
        iVar4 = *piVar8 + 1;
        iVar12 = *piVar20;
        __dest = __dest + (*piVar23 - iVar22);
        iVar22 = iVar4 * *piVar23;
        puVar16 = puVar16 + iVar12;
        piVar9 = piVar8 + 1;
        *piVar8 = iVar4;
        if (iVar4 != iVar21) break;
        puVar16 = puVar16 + -(iVar4 * iVar12);
        *piVar8 = 0;
        piVar8 = piVar9;
        if (piVar9 == aiStack_a4 + local_148) {
          return;
        }
      }
      if (uVar11 != 0) break;
LAB_000703e4:
      puVar13 = (undefined2 *)(iVar24 * 2 * local_12c + (int)puVar16);
      if ((int)uVar3 < 1) {
        puVar13 = __dest;
      }
      else {
        puVar6 = __dest;
        uVar10 = uVar11;
        do {
          uVar2 = *puVar13;
          uVar10 = uVar10 + 1;
          puVar13 = puVar13 + iVar24;
          *puVar6 = uVar2;
          puVar6 = puVar6 + iVar19;
        } while (uVar10 != uVar3);
        puVar13 = (undefined2 *)((int)__dest + local_11c);
      }
      if (0 < local_12c) {
        iVar22 = 0;
        puVar6 = puVar16;
        do {
          uVar2 = *puVar6;
          iVar22 = iVar22 + 1;
          puVar6 = puVar6 + iVar24;
          *puVar13 = uVar2;
          puVar13 = puVar13 + iVar19;
        } while (iVar22 != local_12c);
      }
    }
  } while( true );
}
