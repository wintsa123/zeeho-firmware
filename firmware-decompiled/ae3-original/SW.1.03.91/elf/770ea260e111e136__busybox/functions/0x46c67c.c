// 功能：功能未能确认；可见对 fseeko64、qsort 的调用。
// rea decompile_all
// name: FUN_0046c67c
// address: 0x46c67c
// body: available
// range: 0x46c67c-0x46ce1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0046c67c(undefined8 *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  void *__ptr;
  void *pvVar12;
  void *__ptr_00;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  undefined8 *puVar27;
  ulong uVar28;
  int local_28 [2];
  long local_20 [2];
  uint *local_10;
  long lStack_8;
  
  lVar25 = 0;
  puVar27 = param_1;
  while( true ) {
    puVar9 = (undefined8 *)FUN_00408b4c(0x670);
    local_20[lVar25] = (long)puVar9;
    puVar27[1] = 0;
    uVar28 = 100;
    fseeko64((FILE *)*puVar27,0,0);
    param_2[lVar25] = 0;
    *puVar9 = 0;
    do {
      uVar5 = 0;
      uVar7 = 0;
      while (uVar5 = FUN_0046c5b8(puVar27,uVar5), (uVar5 >> 9 & 1) == 0) {
        uVar7 = uVar7 * 0x7f + (uVar5 & 0x1ff);
      }
      uVar2 = param_2[lVar25];
      param_2[lVar25] = uVar2 + 1;
      if (uVar28 == (long)(int)uVar2) {
        uVar28 = uVar28 * 3 >> 1;
        lVar10 = FUN_00408b70(local_20[lVar25],(uVar28 + 3) * 0x10);
        local_20[lVar25] = lVar10;
      }
      lVar10 = local_20[lVar25];
      uVar15 = puVar27[1];
      *(uint *)(lVar10 + (long)(int)param_2[lVar25] * 0x10 + 8) = uVar7 & 0x7fffffff;
      *(undefined8 *)(lVar10 + (long)(int)param_2[lVar25] * 0x10) = uVar15;
    } while ((uVar5 >> 10 & 1) == 0);
    *(long *)(lVar10 + (long)(int)param_2[lVar25] * 0x10) =
         *(long *)(lVar10 + (long)(int)param_2[lVar25] * 0x10) + 1;
    uVar7 = param_2[lVar25];
    uVar28 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
    if (*(long *)(lVar10 + uVar28) - *(long *)(lVar10 + uVar28 + -0x10) == 1) {
      param_2[lVar25] = uVar7 - 1;
    }
    lVar11 = FUN_00408b4c(-(ulong)(param_2[lVar25] + 2 >> 0x1f) & 0xfffffff800000000 |
                          (ulong)(param_2[lVar25] + 2) << 3);
    uVar7 = param_2[lVar25];
    param_3[lVar25] = lVar11;
    for (lVar16 = 0; (int)lVar16 <= (int)uVar7; lVar16 = lVar16 + 1) {
      *(undefined8 *)(lVar11 + lVar16 * 8) = *(undefined8 *)(lVar10 + lVar16 * 0x10);
    }
    puVar27 = puVar27 + 2;
    if (lVar25 != 0) break;
    lVar25 = 1;
  }
  uVar7 = *param_2;
  lVar25 = 0x18;
  for (lVar10 = 0; (iVar26 = (int)lVar10, iVar26 < (int)uVar7 && (iVar26 < (int)param_2[1]));
      lVar10 = lVar10 + 1) {
    piVar13 = (int *)(local_20[0] + lVar25);
    piVar14 = (int *)(local_20[1] + lVar25);
    lVar25 = lVar25 + 0x10;
    if (*piVar13 != *piVar14) break;
  }
  lVar25 = 0;
  do {
    iVar18 = (int)lVar25;
    if (((int)(uVar7 - iVar26) <= iVar18) || ((int)(param_2[1] - iVar26) <= iVar18)) break;
    lVar16 = lVar25 * -0x10;
    lVar25 = lVar25 + 1;
  } while (*(int *)(local_20[0] +
                    (-(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4) + lVar16 + 8)
           == *(int *)(local_20[1] + (long)(int)(param_2[1] - iVar18) * 0x10 + 8));
  uVar28 = 0;
  while( true ) {
    lVar16 = local_20[uVar28] + lVar10 * 0x10;
    iVar6 = (param_2[uVar28] - iVar26) - iVar18;
    local_20[uVar28 + 2] = lVar16;
    local_28[uVar28] = iVar6;
    for (lVar25 = 0; (int)lVar25 <= iVar6; lVar25 = lVar25 + 1) {
      *(int *)(lVar16 + lVar25 * 0x10) = (int)lVar25;
    }
    qsort((void *)(lVar16 + 0x10),(long)iVar6,0x10,FUN_0046c400);
    if (uVar28 != 0) break;
    uVar28 = 1;
  }
  uVar22 = uVar28;
  while( true ) {
    iVar6 = (int)uVar28;
    uVar7 = (uint)uVar22;
    if (local_28[0] < iVar6 || local_28[1] < (int)uVar7) break;
    uVar5 = *(uint *)(lStack_8 + (long)(int)uVar7 * 0x10 + 8);
    if (local_10[(long)iVar6 * 4 + 2] < uVar5) {
      uVar28 = (ulong)(iVar6 + 1);
      local_10[(long)iVar6 * 4 + 2] = 0;
    }
    else if (local_10[(long)iVar6 * 4 + 2] == uVar5) {
      uVar28 = (ulong)(iVar6 + 1);
      local_10[(long)iVar6 * 4 + 2] = uVar7;
    }
    else {
      uVar22 = (ulong)(uVar7 + 1);
    }
  }
  puVar17 = local_10 + (long)iVar6 * 4 + 2;
  for (; (int)uVar28 <= local_28[0]; uVar28 = (ulong)((int)uVar28 + 1)) {
    *puVar17 = 0;
    puVar17 = puVar17 + 4;
  }
  iVar6 = 0;
  *(undefined4 *)(lStack_8 + (long)local_28[1] * 0x10 + 0x18) = 0;
  while( true ) {
    lVar25 = (long)(iVar6 + 1);
    if (local_28[1] < iVar6 + 1) break;
    *(int *)(local_20[1] + lVar25 * 4) = -*(int *)(lStack_8 + lVar25 * 0x10);
    piVar13 = (int *)(lStack_8 + lVar25 * 0x10 + 8);
    while( true ) {
      iVar6 = (int)lVar25;
      lVar25 = lVar25 + 1;
      if (piVar13[4] != *piVar13) break;
      *(int *)(local_20[1] + lVar25 * 4) = piVar13[2];
      piVar13 = piVar13 + 4;
    }
  }
  *(undefined4 *)(local_20[1] + lVar25 * 4) = 0xffffffff;
  uVar28 = -(ulong)(local_28[0] + 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(local_28[0] + 1U) << 2;
  __ptr = (void *)FUN_00408b70(local_20[1],
                               -(ulong)(local_28[1] + 2U >> 0x1f) & 0xfffffffc00000000 |
                               (ulong)(local_28[1] + 2U) << 2);
  pvVar12 = (void *)FUN_00408b4c(uVar28);
  for (iVar6 = 1; iVar6 <= local_28[0]; iVar6 = iVar6 + 1) {
    *(uint *)((long)pvVar12 + (ulong)local_10[4] * 4) = local_10[6];
    local_10 = local_10 + 4;
  }
  lVar25 = 0;
  while (lVar25 = lVar25 + 1, (int)lVar25 <= local_28[0]) {
    *(undefined4 *)(local_20[0] + lVar25 * 4) = *(undefined4 *)((long)pvVar12 + lVar25 * 4);
  }
  free(pvVar12);
  lVar25 = uVar28 + 4;
  pvVar12 = (void *)FUN_00408b70(local_20[0],lVar25);
  lVar16 = FUN_00408b4c(-(ulong)(*param_2 + 2 >> 0x1f) & 0xfffffffc00000000 |
                        (ulong)(*param_2 + 2) << 2);
  uVar7 = *param_2;
  uVar5 = param_2[1];
  for (lVar10 = 0; iVar6 = (int)lVar10, iVar6 <= (int)uVar7; lVar10 = lVar10 + 1) {
    iVar19 = iVar6;
    if ((iVar26 < iVar6) && (iVar19 = (uVar5 - uVar7) + iVar6, iVar6 <= (int)(uVar7 - iVar18))) {
      iVar19 = 0;
    }
    *(int *)(lVar16 + lVar10 * 4) = iVar19;
  }
  uVar7 = FUN_0047e01c((long)local_28[0]);
  if ((DAT_004be484 >> 2 & 1) == 0) {
    if (uVar7 < 0x100) {
      uVar7 = 0x100;
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  __ptr_00 = (void *)FUN_00408b94(0x4b0);
  piVar13 = (int *)FUN_00408b94(lVar25);
  lVar25 = 1;
  iVar18 = 1;
  uVar5 = 0;
  iVar6 = 100;
  do {
    if (local_28[0] < (int)lVar25) {
      iVar18 = piVar13[(int)uVar5];
      while( true ) {
        piVar14 = (int *)((long)__ptr_00 + (long)iVar18 * 0xc);
        if (piVar14[1] == 0) break;
        *(int *)(lVar16 + (long)(iVar26 + *piVar14) * 4) = iVar26 + piVar14[1];
        iVar18 = piVar14[2];
      }
      free(piVar13);
      free(__ptr_00);
      *(uint *)(lVar16 + ((long)(int)*param_2 + 1) * 4) = param_2[1] + 1;
      free(pvVar12);
      free(__ptr);
      for (iVar26 = 1; iVar26 <= (int)*param_2; iVar26 = iVar26 + 1) {
        lVar25 = (long)iVar26;
        lVar10 = lVar25 * 4;
        if (*(int *)(lVar16 + lVar10) != 0) {
          FUN_0046c598(param_1,*(undefined8 *)(*param_3 + (long)iVar26 * 8 + -8));
          FUN_0046c598(param_1 + 2,
                       *(undefined8 *)(param_3[1] + (long)*(int *)(lVar16 + lVar10) * 8 + -8));
          iVar18 = *(int *)(lVar16 + lVar10) - iVar26;
          while( true ) {
            iVar26 = (int)lVar25;
            if (((int)*param_2 < iVar26) || (*(int *)(lVar16 + lVar25 * 4) != iVar18 + iVar26))
            break;
            uVar5 = 0;
            uVar7 = 0;
            do {
              uVar7 = FUN_0046c5b8(param_1,uVar7);
              uVar5 = FUN_0046c5b8(param_1 + 2,uVar5);
              if ((((uVar7 ^ uVar5) >> 9 & 1) != 0) ||
                 (((uVar7 >> 9 & 1) == 0 && (((uVar7 ^ uVar5) & 0x1ff) != 0)))) {
                *(undefined4 *)(lVar16 + lVar25 * 4) = 0;
              }
            } while (((uVar7 & uVar5) >> 9 & 1) == 0);
            lVar25 = lVar25 + 1;
          }
        }
      }
      return lVar16;
    }
    uVar2 = *(uint *)((long)pvVar12 + lVar25 * 4);
    if (uVar2 != 0) {
      uVar28 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      iVar19 = *piVar13;
      uVar2 = uVar5 + 1;
      uVar20 = 0;
      iVar23 = 0;
      piVar14 = (int *)((long)__ptr + uVar28 + 4);
      iVar4 = -*(int *)((long)__ptr + uVar28);
      do {
        if (*(int *)((long)__ptr_00 + (long)iVar19 * 0xc + 4) < iVar4) {
          if (*(int *)((long)__ptr_00 + (long)piVar13[(int)uVar5] * 0xc + 4) < iVar4) {
            uVar28 = (ulong)uVar2;
          }
          else {
            uVar21 = uVar2;
            uVar8 = 0;
            do {
              while( true ) {
                uVar1 = (int)(uVar21 + uVar8) >> 1;
                uVar28 = (ulong)uVar1;
                if ((int)uVar1 <= (int)uVar8) {
                  uVar28 = (ulong)(uVar1 + 1);
                  goto LAB_0046cc2c;
                }
                iVar24 = *(int *)((long)__ptr_00 + (long)piVar13[(int)uVar1] * 0xc + 4);
                if (iVar24 <= iVar4) break;
                uVar21 = uVar1;
              }
              uVar8 = uVar1;
            } while (iVar24 < iVar4);
          }
LAB_0046cc2c:
          uVar22 = -(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2;
          iVar24 = (int)uVar28;
          if (iVar23 + 1 != iVar24) {
            iVar19 = *(int *)((long)piVar13 + (uVar22 - 4));
          }
          iVar3 = *(int *)((long)piVar13 + uVar22);
          if (iVar24 <= (int)uVar5) {
            if (*(int *)((long)__ptr_00 + (long)iVar3 * 0xc + 4) <= iVar4) goto LAB_0046ccf8;
          }
          if (iVar18 == iVar6) {
            iVar6 = (iVar18 * 0xb) / 10;
            __ptr_00 = (void *)FUN_00408b70(__ptr_00,(long)iVar6 * 0xc);
          }
          lVar10 = (long)iVar18 * 0xc;
          *(int *)((long)piVar13 + uVar22) = iVar18;
          *(int *)((long)__ptr_00 + lVar10) = (int)lVar25;
          *(int *)((long)__ptr_00 + lVar10 + 4) = iVar4;
          *(int *)((long)__ptr_00 + lVar10 + 8) = iVar19;
          iVar18 = iVar18 + 1;
          if ((int)uVar5 < iVar24) {
            uVar5 = uVar2;
            break;
          }
          uVar20 = uVar20 + 1;
          iVar19 = iVar3;
          iVar23 = iVar24;
        }
LAB_0046ccf8:
        iVar4 = *piVar14;
        if (iVar4 < 1) break;
        piVar14 = piVar14 + 1;
      } while (uVar20 < uVar7);
    }
    lVar25 = lVar25 + 1;
  } while( true );
}

