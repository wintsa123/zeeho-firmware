// 功能：功能未能确认；可见对 __gmpf_neg、__gmpf_set 的调用。
// rea decompile_all
// name: __gmpf_sub
// address: 0x10ea08
// body: available
// range: 0x10ea08-0x10f24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_sub(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long alStack_490 [128];
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  uVar13 = (ulong)param_2[1];
  if (uVar13 == 0) {
    __gmpf_neg(param_1,param_3);
    return;
  }
  uVar20 = param_3[1];
  uVar16 = (ulong)(int)uVar20;
  if (uVar16 == 0) {
    if (param_2 == param_1) {
      return;
    }
    __gmpf_set();
    return;
  }
  local_10 = *(long *)(param_3 + 2);
  if ((int)(param_2[1] ^ uVar20) < 0) {
    uStack_8 = *(undefined8 *)(param_3 + 4);
    local_18 = CONCAT44(-uVar20,(undefined4)local_18);
    __gmpf_add(param_1,param_2,&local_18);
    return;
  }
  local_18 = 0;
  piVar9 = param_3;
  uVar17 = uVar13;
  if (*(long *)(param_2 + 2) < local_10) {
    piVar9 = param_2;
    param_2 = param_3;
    uVar17 = uVar16;
    uVar16 = uVar13;
    uVar13 = ~uVar13;
  }
  uVar2 = (uint)(uVar13 >> 0x20);
  uVar19 = uVar2 >> 0x1f;
  uVar20 = uVar2 >> 0x1f;
  plVar23 = *(long **)(piVar9 + 4);
  lVar18 = *(long *)(param_2 + 2);
  plVar6 = *(long **)(param_2 + 4);
  uVar13 = -uVar17;
  if (-1 < (long)uVar17) {
    uVar13 = uVar17;
  }
  plVar4 = *(long **)(param_1 + 4);
  lVar22 = lVar18 - *(long *)(piVar9 + 2);
  uVar17 = -uVar16;
  if (-1 < (long)uVar16) {
    uVar17 = uVar16;
  }
  uVar16 = (ulong)(*param_1 + 1);
  if (lVar22 < 2) {
    uVar14 = uVar13;
    uVar15 = uVar17;
    lVar11 = lVar18;
    if (lVar22 == 0) {
      do {
        lVar10 = lVar11 + -1;
        lVar21 = uVar13 + lVar10;
        lVar3 = uVar17 + (lVar10 - lVar18);
        if (plVar6[lVar21 - lVar18] != plVar23[lVar3]) {
          uVar13 = uVar14;
          uVar17 = uVar15;
          plVar5 = plVar6;
          uVar20 = uVar2 >> 0x1f;
          if ((ulong)plVar6[lVar21 - lVar18] < (ulong)plVar23[lVar3]) {
            uVar20 = uVar2 >> 0x1f ^ 1;
            uVar13 = uVar15;
            uVar17 = uVar14;
            plVar5 = plVar23;
            plVar23 = plVar6;
          }
          lVar18 = lVar11;
          plVar6 = plVar5;
          if (plVar5[uVar13 - 1] != plVar23[uVar17 - 1] + 1) goto LAB_0010ee54;
          uVar17 = uVar17 - 1;
          uVar19 = uVar20;
          goto LAB_0010eb6c;
        }
        uVar15 = uVar15 - 1;
        uVar14 = uVar14 - 1;
        if (uVar14 == 0) {
          uVar14 = uVar15;
          plVar6 = plVar23;
          uVar20 = uVar2 >> 0x1f ^ 1;
          break;
        }
        lVar11 = lVar10;
        uVar20 = uVar19;
      } while (uVar15 != 0);
      lVar10 = lVar10 - uVar14;
      for (; (lVar18 = lVar10 + uVar14, uVar14 != 0 && (plVar6[uVar14 - 1] == 0));
          uVar14 = uVar14 - 1) {
      }
      if ((long)uVar16 < (long)uVar14) {
        plVar6 = plVar6 + (uVar14 - uVar16);
        uVar14 = uVar16;
      }
    }
    else {
      if (((plVar6[uVar13 - 1] != 1) || (plVar23[uVar17 - 1] != -1)) ||
         ((1 < (long)uVar13 && (plVar6[uVar13 - 2] != 0)))) goto LAB_0010ee54;
LAB_0010eb6c:
      uVar20 = uVar19;
      lVar11 = uVar13 - 2;
      lVar22 = (lVar18 + -1) - uVar17;
      uVar14 = uVar17;
      while( true ) {
        uVar15 = ((uVar13 - 1) - uVar17) + uVar14;
        lVar18 = lVar22 + uVar14;
        if (uVar14 == 0 || uVar15 == 0) break;
        if ((plVar6[lVar11] != 0) ||
           (lVar11 = lVar11 + -1, plVar23[lVar11 + ((uVar17 + 1) - (uVar13 - 1))] != -1))
        goto LAB_0010ebbc;
        uVar14 = uVar14 - 1;
      }
      if (uVar15 == 0) {
        for (; lVar18 = uVar14 + lVar22, uVar14 != 0; uVar14 = uVar14 - 1) {
          if (plVar23[uVar14 - 1] != -1) goto LAB_0010ecc0;
        }
        uVar15 = 0;
      }
      else {
LAB_0010ebbc:
        if ((long)uVar16 <= (long)uVar15) {
          plVar6 = plVar6 + (uVar15 - (uVar16 - 1));
          uVar15 = uVar16 - 1;
        }
      }
LAB_0010ecc0:
      uVar13 = uVar14;
      if ((long)uVar16 <= (long)uVar14) {
        uVar13 = uVar16 - 1;
        plVar23 = plVar23 + (uVar14 - uVar13);
      }
      if (uVar16 * 8 < 0x7f01) {
        plVar5 = (long *)((long)alStack_490 + (0x400 - (uVar16 * 8 + 0x1e & 0xfffffffffffffff0)));
      }
      else {
        plVar5 = (long *)__gmp_tmp_reentrant_alloc(&local_18);
      }
      if (uVar13 != 0) {
        if (uVar15 == 0) {
          plVar6 = plVar5;
          uVar16 = uVar13;
          while( true ) {
            uVar16 = uVar16 - 1;
            if (*plVar23 != 0) break;
            *plVar6 = 0;
            if (uVar16 == 0) goto LAB_0010ed88;
            plVar23 = plVar23 + 1;
            plVar6 = plVar6 + 1;
          }
          *plVar6 = -*plVar23;
          if (uVar16 != 0) {
            __gmpn_com(plVar6 + 1,plVar23 + 1);
          }
        }
        else {
          if ((long)uVar15 < (long)uVar13) {
            lVar11 = uVar13 - uVar15;
            plVar7 = plVar5;
            plVar8 = plVar23;
            lVar22 = lVar11;
            while( true ) {
              lVar22 = lVar22 + -1;
              if (*plVar8 != 0) break;
              *plVar7 = 0;
              if (lVar22 == 0) {
                uVar12 = 0;
                goto LAB_0010ee38;
              }
              plVar8 = plVar8 + 1;
              plVar7 = plVar7 + 1;
            }
            *plVar7 = -*plVar8;
            if (lVar22 != 0) {
              __gmpn_com(plVar7 + 1,plVar8 + 1);
            }
            uVar12 = 1;
LAB_0010ee38:
            lVar22 = __gmpn_sub_nc(plVar5 + lVar11,plVar6,plVar23 + lVar11,uVar15,uVar12);
          }
          else {
            lVar22 = uVar15 - uVar13;
            __gmpn_copyi(plVar5,plVar6,lVar22);
            lVar22 = __gmpn_sub_n(plVar5 + lVar22,plVar6 + lVar22,plVar23,uVar13);
            uVar13 = uVar15;
          }
          if (lVar22 == 0) {
LAB_0010ed88:
            plVar5[uVar13] = 1;
            goto LAB_0010ed18;
          }
        }
        goto LAB_0010edcc;
      }
      __gmpn_copyi(plVar5,plVar6,uVar15);
      plVar5[uVar15] = 1;
      uVar13 = uVar15;
LAB_0010ed18:
      uVar14 = uVar13 + 1;
      lVar18 = lVar18 + 1;
      plVar6 = plVar5;
    }
  }
  else {
LAB_0010ee54:
    uVar14 = uVar13;
    if ((long)uVar16 < (long)uVar13) {
      plVar6 = plVar6 + (uVar13 - uVar16);
      uVar14 = uVar16;
    }
    lVar11 = uVar17 + lVar22;
    if ((long)uVar16 < lVar11) {
      uVar17 = uVar16 - lVar22;
      plVar23 = plVar23 + (lVar11 - uVar16);
    }
    if (lVar22 < (long)uVar16) {
      if (uVar16 * 8 < 0x7f01) {
        plVar5 = (long *)((long)alStack_490 + (0x400 - (uVar16 * 8 + 0x1e & 0xfffffffffffffff0)));
      }
      else {
        plVar5 = (long *)__gmp_tmp_reentrant_alloc(&local_18);
      }
      for (; uVar17 != 0; uVar17 = uVar17 - 1) {
        if (*plVar23 != 0) goto LAB_0010ef00;
        plVar23 = plVar23 + 1;
      }
    }
    else {
      uVar17 = uVar14;
      if (plVar6 == plVar4) goto LAB_0010ef1c;
    }
  }
  goto LAB_0010ee9c;
LAB_0010ef00:
  if (uVar14 == 0) goto code_r0x0010ef04;
  if (*plVar6 != 0) {
    if ((long)uVar14 <= lVar22) {
      uVar13 = uVar17 + lVar22;
      lVar22 = uVar13 - uVar14;
      plVar8 = plVar5;
      uVar16 = uVar17;
      goto LAB_0010f150;
    }
    if (lVar22 == 0) {
      if ((long)uVar14 < (long)uVar17) {
        lVar11 = uVar17 - uVar14;
        plVar7 = plVar5;
        plVar8 = plVar23;
        lVar22 = lVar11;
        goto LAB_0010ef90;
      }
      lVar22 = uVar14 - uVar17;
      __gmpn_copyi(plVar5,plVar6,lVar22);
      __gmpn_sub_n(plVar5 + lVar22,plVar6 + lVar22,plVar23,uVar17);
      goto LAB_0010ef78;
    }
    uVar13 = uVar17 + lVar22;
    lVar22 = uVar14 - lVar22;
    if ((long)uVar14 < (long)uVar13) {
      lVar21 = uVar13 - uVar14;
      plVar7 = plVar5;
      plVar8 = plVar23;
      lVar11 = lVar21;
      goto LAB_0010f08c;
    }
    lVar22 = lVar22 - uVar17;
    __gmpn_copyi(plVar5,plVar6,lVar22);
    plVar6 = plVar6 + lVar22;
    plVar8 = plVar5 + lVar22;
    lVar11 = __gmpn_sub_n(plVar8,plVar6,plVar23,uVar17);
    if (lVar11 == 0) goto LAB_0010f05c;
    uVar13 = uVar17;
    goto LAB_0010f03c;
  }
  plVar6 = plVar6 + 1;
  uVar14 = uVar14 - 1;
  goto LAB_0010ef00;
code_r0x0010ef04:
  uVar20 = uVar20 ^ 1;
  __gmpn_copyi(plVar4,plVar23,uVar17);
  goto LAB_0010ef1c;
LAB_0010f150:
  uVar16 = uVar16 - 1;
  if (*plVar23 != 0) goto code_r0x0010f15c;
  *plVar8 = 0;
  if (uVar16 == 0) goto LAB_0010f178;
  plVar23 = plVar23 + 1;
  plVar8 = plVar8 + 1;
  goto LAB_0010f150;
code_r0x0010f15c:
  *plVar8 = -*plVar23;
  if (uVar16 != 0) {
    __gmpn_com(plVar8 + 1,plVar23 + 1);
  }
LAB_0010f178:
  for (; (long)uVar17 < lVar22; uVar17 = uVar17 + 1) {
    plVar5[uVar17] = -1;
  }
  lVar11 = *plVar6;
  plVar23 = plVar5 + lVar22;
  plVar5[lVar22] = lVar11 + -1;
  if (lVar11 == 0) {
    lVar22 = 1;
    do {
      if ((long)uVar14 <= lVar22) goto LAB_0010edcc;
      lVar11 = plVar6[lVar22];
      plVar23[lVar22] = lVar11 + -1;
      lVar22 = lVar22 + 1;
    } while (lVar11 == 0);
    if (plVar23 != plVar6) {
      for (; lVar22 < (long)uVar14; lVar22 = lVar22 + 1) {
        plVar23[lVar22] = plVar6[lVar22];
      }
    }
  }
  else if (plVar23 != plVar6) {
    for (lVar22 = 1; lVar22 < (long)uVar14; lVar22 = lVar22 + 1) {
      plVar23[lVar22] = plVar6[lVar22];
    }
  }
  goto LAB_0010edcc;
LAB_0010ef90:
  lVar22 = lVar22 + -1;
  if (*plVar8 != 0) goto code_r0x0010ef9c;
  *plVar7 = 0;
  if (lVar22 == 0) goto LAB_0010efb4;
  plVar8 = plVar8 + 1;
  plVar7 = plVar7 + 1;
  goto LAB_0010ef90;
code_r0x0010ef9c:
  *plVar7 = -*plVar8;
  if (lVar22 != 0) {
    __gmpn_com(plVar7 + 1,plVar8 + 1);
  }
LAB_0010efb4:
  __gmpn_sub_nc(plVar5 + lVar11,plVar6,plVar23 + lVar11,uVar14,1);
  uVar13 = uVar17;
  goto LAB_0010edcc;
LAB_0010f08c:
  lVar11 = lVar11 + -1;
  if (*plVar8 != 0) goto code_r0x0010f098;
  *plVar7 = 0;
  if (lVar11 == 0) goto LAB_0010f0b0;
  plVar8 = plVar8 + 1;
  plVar7 = plVar7 + 1;
  goto LAB_0010f08c;
code_r0x0010f098:
  *plVar7 = -*plVar8;
  if (lVar11 != 0) {
    __gmpn_com(plVar7 + 1,plVar8 + 1);
  }
LAB_0010f0b0:
  plVar8 = plVar5 + lVar21;
  if ((lVar22 != 0) && (lVar11 = __gmpn_sub_n(plVar8,plVar6,plVar23 + lVar21,lVar22), lVar11 != 0))
  {
    lVar11 = lVar22;
    do {
      if ((long)uVar14 <= lVar11) goto LAB_0010f100;
      lVar21 = plVar6[lVar11];
      lVar22 = lVar11 + 1;
      plVar8[lVar11] = lVar21 + -1;
      lVar11 = lVar22;
    } while (lVar21 == 0);
  }
  if (plVar8 != plVar6) {
    for (; lVar22 < (long)uVar14; lVar22 = lVar22 + 1) {
      plVar8[lVar22] = plVar6[lVar22];
    }
  }
LAB_0010f100:
  do {
    lVar22 = *plVar8;
    *plVar8 = lVar22 + -1;
    plVar8 = plVar8 + 1;
  } while (lVar22 == 0);
  goto LAB_0010edcc;
  while( true ) {
    lVar11 = plVar6[uVar13];
    uVar17 = uVar13 + 1;
    plVar8[uVar13] = lVar11 + -1;
    uVar13 = uVar17;
    if (lVar11 != 0) break;
LAB_0010f03c:
    if ((long)(uVar14 - lVar22) <= (long)uVar13) goto LAB_0010ef78;
  }
LAB_0010f05c:
  if (plVar8 != plVar6) {
    for (; (long)uVar17 < (long)(uVar14 - lVar22); uVar17 = uVar17 + 1) {
      plVar8[uVar17] = plVar6[uVar17];
    }
  }
LAB_0010ef78:
  uVar13 = uVar14;
LAB_0010edcc:
  uVar14 = uVar13;
  lVar22 = lVar18 - uVar14;
  while( true ) {
    lVar18 = lVar22 + uVar14;
    plVar6 = plVar5;
    if ((uVar14 == 0) || (plVar5[uVar14 - 1] != 0)) break;
    uVar14 = uVar14 - 1;
  }
LAB_0010ee9c:
  __gmpn_copyi(plVar4,plVar6,uVar14);
  uVar17 = uVar14;
LAB_0010ef1c:
  if (local_18 != 0) {
    __gmp_tmp_reentrant_free();
  }
  if (uVar17 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    *(long *)(param_1 + 2) = lVar18;
    iVar1 = -(int)uVar17;
    if (uVar20 == 0) {
      iVar1 = (int)uVar17;
    }
    param_1[1] = iVar1;
  }
  return;
}

