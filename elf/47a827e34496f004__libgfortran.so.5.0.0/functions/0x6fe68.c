// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __aeabi_idivmod、memcpy，操作全局量 LAB_0006fed4、LAB_0006ff54，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006fe68
// 地址：0x6fe68
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006fe68(undefined4 *param_1,undefined4 *param_2,size_t param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t extraout_r1;
  size_t __n;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  size_t sVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined1 *__src;
  int iVar18;
  undefined1 *__dest;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  size_t local_148;
  undefined4 *local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_124;
  int local_11c;
  int local_118 [14];
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar17 = param_4 + -1;
  puVar20 = (undefined4 *)0x0;
  iVar22 = 1;
  local_dc[0] = 0;
  local_118[0] = 0;
  aiStack_a4[1] = 0;
  local_64[0] = 1;
  if (iVar17 < 1) {
    local_138 = (int)*(char *)(param_2 + 4);
    if (0 < local_138) {
LAB_0006fed4:
      iVar3 = 0;
      local_124 = 1;
      iVar22 = 1;
      local_144 = (undefined4 *)0x0;
      puVar20 = param_2;
      puVar5 = param_1;
      iVar25 = 0;
      do {
        while (iVar17 != iVar3) {
          iVar3 = iVar3 + 1;
          iVar7 = puVar5[6];
          local_64[iVar25] = (puVar20[8] + 1) - puVar20[7];
          iVar18 = puVar20[6];
          puVar5 = puVar5 + 3;
          aiStack_a4[iVar25 + 1] = 0;
          local_118[iVar25] = iVar7;
          local_dc[iVar25] = iVar18;
          puVar20 = puVar20 + 3;
          iVar25 = iVar25 + 1;
          if (local_138 <= iVar3) goto LAB_0006ff54;
        }
        local_124 = puVar5[6];
        iVar3 = iVar3 + 1;
        iVar22 = puVar20[6];
        puVar5 = puVar5 + 3;
        if (local_124 == 0) {
          local_124 = 1;
        }
        if (iVar22 == 0) {
          iVar22 = 1;
        }
        local_144 = (undefined4 *)((puVar20[8] + 1) - puVar20[7]);
        puVar20 = puVar20 + 3;
      } while (iVar3 < local_138);
LAB_0006ff54:
      local_13c = local_dc[0];
      if (local_dc[0] == 0) {
        local_13c = 1;
      }
      local_140 = local_118[0];
      if (local_118[0] == 0) {
        local_140 = 1;
      }
      puVar20 = local_144;
      local_148 = param_3;
      goto LAB_0006ff72;
    }
    iVar22 = 1;
    __src = (undefined1 *)*param_2;
    local_13c = 1;
    __dest = (undefined1 *)*param_1;
    local_140 = 1;
    local_124 = 1;
  }
  else {
    cVar1 = *(char *)(param_2 + 4);
    local_138 = (int)cVar1;
    if (0 < local_138) {
      iVar25 = 1;
      puVar5 = param_2;
      puVar9 = param_1;
      do {
        puVar20 = (undefined4 *)((int)puVar20 + 1);
        if ((puVar9[6] != iVar25) || (puVar5[6] != iVar22)) goto LAB_0006fed4;
        piVar23 = puVar9 + 7;
        piVar10 = puVar9 + 8;
        piVar26 = puVar5 + 8;
        puVar9 = puVar9 + 3;
        piVar27 = puVar5 + 7;
        puVar5 = puVar5 + 3;
        iVar25 = (*piVar10 - *piVar23) * iVar25 + iVar25;
        iVar22 = (*piVar26 - *piVar27) * iVar22 + iVar22;
      } while ((undefined4 *)local_138 != puVar20);
    }
    local_dc[0] = 1;
    local_118[0] = 1;
    iVar22 = param_2[iVar17 * 3 + 6];
    local_148 = iVar22 * param_3;
    puVar20 = (undefined4 *)((param_2[iVar17 * 3 + 8] - param_2[iVar17 * 3 + 7]) * iVar22 + iVar22);
    if (param_4 < local_138) {
      piVar27 = aiStack_a4;
      piVar26 = &iStack_68;
      piVar23 = &local_11c;
      puVar9 = param_1 + param_4 * 3;
      local_144 = &uStack_e0;
      puVar5 = param_2 + param_4 * 3;
      do {
        puVar16 = puVar5 + 3;
        uVar21 = puVar5[6];
        iVar22 = puVar9[6];
        piVar26 = piVar26 + 1;
        *piVar26 = (puVar5[8] + 1) - puVar5[7];
        puVar9 = puVar9 + 3;
        piVar27 = piVar27 + 1;
        *piVar27 = 0;
        piVar23 = piVar23 + 1;
        *piVar23 = iVar22;
        local_144 = local_144 + 1;
        *local_144 = uVar21;
        puVar5 = puVar16;
      } while (puVar16 != param_2 + (short)cVar1 * 3);
    }
    local_138 = local_138 - iVar17;
    iVar22 = 1;
    local_124 = 1;
    local_140 = local_118[0];
    local_13c = local_dc[0];
LAB_0006ff72:
    __src = (undefined1 *)*param_2;
    __dest = (undefined1 *)*param_1;
    if ((int)local_148 < (int)puVar20 && -1 < (int)local_148) goto LAB_0006ffa4;
    if (puVar20 != (undefined4 *)0x0) {
      __aeabi_idivmod(local_148,puVar20);
      local_148 = extraout_r1;
      if ((int)extraout_r1 < 0) {
        local_148 = extraout_r1 + (int)puVar20;
      }
      goto LAB_0006ffa4;
    }
  }
  local_148 = 0;
LAB_0006ffa4:
  iVar17 = local_64[0];
  if (__dest == (undefined1 *)0x0) {
    return;
  }
  __n = (int)puVar20 - local_148;
  iVar3 = local_13c * local_64[0];
  local_11c = __n * local_124;
  uVar6 = (uint)(local_124 == 1 && iVar22 == 1);
  iVar25 = local_140 * local_64[0];
LAB_0006fff2:
  if (uVar6 == 0) goto LAB_00070082;
  do {
    memcpy(__dest,__src + local_148,__n);
    memcpy(__dest + __n,__src,local_148);
    while( true ) {
      __dest = __dest + local_140;
      aiStack_a4[1] = aiStack_a4[1] + 1;
      __src = __src + local_13c;
      if (aiStack_a4[1] != iVar17) goto LAB_0006fff2;
      aiStack_a4[1] = 0;
      iVar18 = (int)__src - iVar3;
      if (local_138 < 3) {
        return;
      }
      piVar23 = local_118;
      piVar26 = local_dc;
      piVar27 = local_64;
      iVar7 = iVar25;
      piVar10 = aiStack_a4 + 2;
      while( true ) {
        piVar27 = piVar27 + 1;
        piVar23 = piVar23 + 1;
        piVar26 = piVar26 + 1;
        iVar24 = *piVar27;
        iVar14 = *piVar10 + 1;
        iVar4 = *piVar23;
        iVar19 = *piVar26;
        piVar11 = piVar10 + 1;
        *piVar10 = iVar14;
        __dest = __dest + (iVar4 - iVar7);
        __src = (undefined1 *)(iVar18 + iVar19);
        iVar7 = iVar14 * iVar4;
        if (iVar14 != iVar24) break;
        *piVar10 = 0;
        iVar18 = (int)__src - iVar14 * iVar19;
        piVar10 = piVar11;
        if (aiStack_a4 + local_138 == piVar11) {
          return;
        }
      }
      if (uVar6 != 0) break;
LAB_00070082:
      puVar15 = __src + local_148 * iVar22;
      if ((int)__n < 1) {
        puVar15 = __dest;
      }
      else {
        puVar8 = __dest;
        uVar12 = uVar6;
        do {
          uVar2 = *puVar15;
          uVar12 = uVar12 + 1;
          puVar15 = puVar15 + iVar22;
          *puVar8 = uVar2;
          puVar8 = puVar8 + local_124;
        } while (uVar12 != __n);
        puVar15 = __dest + local_11c;
      }
      if (0 < (int)local_148) {
        sVar13 = 0;
        puVar8 = __src;
        do {
          uVar2 = *puVar8;
          sVar13 = sVar13 + 1;
          puVar8 = puVar8 + iVar22;
          *puVar15 = uVar2;
          puVar15 = puVar15 + local_124;
        } while (sVar13 != local_148);
      }
    }
  } while( true );
}
