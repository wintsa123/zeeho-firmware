// 功能：功能未能确认；可见对 floor 的调用。
// rea decompile_all
// name: FUN_001529d0
// address: 0x1529d0
// body: available
// range: 0x1529d0-0x1531af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001529d0(double *param_1,double *param_2,int param_3,int param_4,int param_5,long param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  uint *puVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  uint local_230 [18];
  double adStack_1e8 [20];
  double adStack_148 [21];
  double local_a0 [20];
  
  uVar2 = param_4 - 1;
  iVar6 = (param_3 + -3) / 0x18;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  iVar1 = *(int *)(&DAT_0019d398 + (long)param_5 * 4);
  param_3 = param_3 + (iVar6 + 1) * -0x18;
  if (-1 < (int)(iVar1 + uVar2)) {
    lVar7 = (long)(int)(iVar6 - uVar2);
    lVar15 = lVar7;
    lVar14 = lVar7 + 1;
    while( true ) {
      dVar20 = 0.0;
      if (-1 < (int)lVar15) {
        dVar20 = (double)*(int *)(param_6 + lVar15 * 4);
      }
      adStack_1e8[(lVar15 + 1) - lVar7] = dVar20;
      if (lVar14 == lVar7 + 1 + (long)(int)(iVar1 + uVar2)) break;
      lVar15 = lVar14;
      lVar14 = lVar14 + 1;
    }
  }
  if (-1 < iVar1) {
    lVar15 = 0;
    uVar16 = (ulong)uVar2;
    do {
      dVar20 = 0.0;
      if (-1 < (int)uVar2) {
        uVar8 = -(uVar16 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3;
        dVar20 = 0.0;
        pdVar11 = (double *)((long)adStack_1e8 + uVar8 + 8);
        pdVar12 = param_1;
        do {
          pdVar9 = pdVar11 + -1;
          dVar20 = dVar20 + *pdVar11 * *pdVar12;
          pdVar11 = pdVar9;
          pdVar12 = pdVar12 + 1;
        } while (pdVar9 != (double *)((long)adStack_1e8 + uVar8 + (ulong)uVar2 * -8));
      }
      local_a0[lVar15] = dVar20;
      lVar15 = lVar15 + 1;
      uVar16 = (ulong)((int)uVar16 + 1);
    } while (lVar15 != (long)iVar1 + 1);
  }
  iVar19 = iVar1;
LAB_00152b28:
  dVar20 = local_a0[iVar19];
  if (0 < iVar19) {
    lVar15 = 0;
    lVar14 = (long)(int)(iVar19 - 1U);
    do {
      pdVar11 = local_a0 + lVar14;
      lVar14 = lVar14 + -1;
      dVar21 = dVar20 - (double)(int)(dVar20 * 5.9604644775390625e-08) * 16777216.0;
      dVar20 = (double)(int)(dVar20 * 5.9604644775390625e-08) + *pdVar11;
      local_230[lVar15] = (int)dVar21;
      lVar15 = lVar15 + 1;
    } while (lVar15 != (ulong)(iVar19 - 1U) + 1);
  }
  dVar20 = (double)FUN_0013e5e0(param_3);
  dVar21 = floor(dVar20 * 0.125);
  dVar20 = dVar20 - dVar21 * 8.0;
  uVar18 = (uint)dVar20;
  dVar20 = dVar20 - (double)(int)uVar18;
  if (param_3 < 1) {
    if (param_3 == 0) {
      iVar4 = (int)local_230[iVar19 + -1] >> 0x17;
      goto LAB_00152be8;
    }
    iVar4 = 0;
    if (0.5 <= dVar20) {
      uVar18 = uVar18 + 1;
      iVar4 = 2;
      if (iVar19 < 1) {
        dVar20 = 1.0 - dVar20;
        goto joined_r0x00152e14;
      }
      goto LAB_00152bfc;
    }
  }
  else {
    iVar4 = (int)local_230[iVar19 + -1] >> (0x18U - param_3 & 0x1f);
    uVar18 = uVar18 + iVar4;
    uVar5 = local_230[iVar19 + -1] - (iVar4 << (ulong)(0x18U - param_3 & 0x1f));
    local_230[iVar19 + -1] = uVar5;
    iVar4 = (int)uVar5 >> (0x17U - param_3 & 0x1f);
LAB_00152be8:
    if (0 < iVar4) {
      uVar18 = uVar18 + 1;
      if (iVar19 < 1) {
        bVar3 = false;
      }
      else {
LAB_00152bfc:
        if (local_230[0] == 0) {
          lVar15 = 1;
          bVar3 = false;
          if (iVar19 != 1) {
            do {
              puVar10 = local_230 + lVar15;
              iVar13 = (int)lVar15;
              iVar17 = iVar13 + 1;
              lVar15 = lVar15 + 1;
              uVar5 = *puVar10;
              if (*puVar10 != 0) goto LAB_00152d48;
              bVar3 = false;
            } while ((int)lVar15 < iVar19);
          }
        }
        else {
          iVar17 = 1;
          iVar13 = 0;
          uVar5 = local_230[0];
LAB_00152d48:
          local_230[iVar13] = 0x1000000 - uVar5;
          if (iVar17 < iVar19) {
            uVar5 = local_230[iVar17];
            puVar10 = local_230 + (iVar17 + 1);
            while( true ) {
              puVar10[-1] = 0xffffff - uVar5;
              if (puVar10 + 1 ==
                  local_230 + (ulong)(uint)((iVar19 + -1) - iVar17) + (long)(iVar17 + 1) + 1) break;
              uVar5 = *puVar10;
              puVar10 = puVar10 + 1;
            }
          }
          bVar3 = true;
        }
      }
      if (0 < param_3) {
        if (param_3 == 1) {
          local_230[iVar19 + -1] = local_230[iVar19 + -1] & 0x7fffff;
        }
        else if (param_3 == 2) {
          local_230[iVar19 + -1] = local_230[iVar19 + -1] & 0x3fffff;
        }
      }
      if ((iVar4 == 2) && (dVar20 = 1.0 - dVar20, bVar3)) {
        dVar21 = (double)FUN_0013e5e0(param_3);
        dVar20 = dVar20 - dVar21;
      }
    }
  }
joined_r0x00152e14:
  if (dVar20 != 0.0) {
    dVar20 = (double)FUN_0013e5e0(dVar20,-param_3);
    if (dVar20 < 16777216.0) {
      local_230[iVar19] = (int)dVar20;
      iVar17 = iVar19;
    }
    else {
      param_3 = param_3 + 0x18;
      local_230[iVar19] =
           (int)(dVar20 - (double)(int)(dVar20 * 5.9604644775390625e-08) * 16777216.0);
      local_230[iVar19 + 1] = (int)(dVar20 * 5.9604644775390625e-08);
      iVar17 = iVar19 + 1;
    }
    goto LAB_00152e68;
  }
  iVar17 = iVar19 + -1;
  if (iVar1 <= iVar17) {
    uVar5 = 0;
    lVar15 = (long)iVar17;
    do {
      puVar10 = local_230 + lVar15;
      lVar15 = lVar15 + -1;
      uVar5 = uVar5 | *puVar10;
    } while (iVar1 <= (int)lVar15);
    if (uVar5 != 0) goto LAB_00152fbc;
  }
  if (*(int *)((long)local_230 +
              (-(ulong)(iVar1 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar1 - 1U) << 2)) == 0)
  {
    iVar4 = 1;
    puVar10 = local_230 + (iVar1 + -2);
    do {
      uVar18 = *puVar10;
      iVar4 = iVar4 + 1;
      puVar10 = puVar10 + -1;
    } while (uVar18 == 0);
  }
  else {
    iVar4 = 1;
  }
  iVar17 = iVar19 + 1;
  iVar19 = iVar19 + iVar4;
  if (iVar17 <= iVar19) {
    uVar18 = uVar2 + iVar17;
    lVar15 = (long)iVar17;
    iVar4 = uVar18 - 1;
    lVar14 = lVar15 * -8;
    do {
      dVar21 = 0.0;
      dVar20 = (double)*(int *)(param_6 + (long)iVar6 * 4 + lVar15 * 4);
      *(double *)
       ((long)adStack_1e8 +
       lVar15 * 8 + (-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar18 << 3) + lVar14 +
       8) = dVar20;
      if (-1 < (int)uVar2) {
        uVar16 = 0;
        pdVar11 = adStack_1e8 + (long)iVar4 + 1;
        while( true ) {
          pdVar12 = param_1 + uVar16;
          bVar3 = uVar2 == uVar16;
          uVar16 = uVar16 + 1;
          dVar21 = dVar21 + dVar20 * *pdVar12;
          if (bVar3) break;
          dVar20 = *pdVar11;
          pdVar11 = pdVar11 + -1;
        }
      }
      local_a0[lVar15] = dVar21;
      lVar15 = lVar15 + 1;
      iVar4 = iVar4 + 1;
    } while ((int)lVar15 <= iVar19);
  }
  goto LAB_00152b28;
LAB_00152fbc:
  param_3 = param_3 + -0x18;
  if (local_230[iVar17] == 0) {
    lVar15 = (long)(iVar19 + -2);
    do {
      iVar17 = (int)lVar15;
      param_3 = param_3 + -0x18;
      puVar10 = local_230 + lVar15;
      lVar15 = lVar15 + -1;
    } while (*puVar10 == 0);
    dVar20 = (double)FUN_0013e5e0(0x3ff0000000000000,param_3);
    if (iVar17 < 0) goto LAB_00153008;
LAB_00152e88:
    lVar14 = (long)iVar17;
    lVar15 = lVar14;
    do {
      dVar21 = (double)(int)local_230[lVar15] * dVar20;
      dVar20 = dVar20 * 5.9604644775390625e-08;
      local_a0[lVar15] = dVar21;
      lVar15 = lVar15 + -1;
    } while (-1 < (int)lVar15);
    pdVar11 = local_a0 + lVar14;
    lVar15 = 0;
    do {
      dVar20 = 0.0;
      if (-1 < iVar1) {
        dVar21 = 1.570796251296997;
        lVar7 = 0;
        while( true ) {
          pdVar12 = pdVar11 + lVar7;
          iVar6 = (int)lVar7;
          lVar7 = lVar7 + 1;
          dVar20 = dVar20 + dVar21 * *pdVar12;
          if ((iVar1 < iVar6 + 1) || ((int)lVar15 < (int)lVar7)) break;
          dVar21 = *(double *)(&UNK_0019d3a8 + lVar7 * 8);
        }
      }
      adStack_148[lVar15 + 1] = dVar20;
      lVar15 = lVar15 + 1;
      pdVar11 = pdVar11 + -1;
    } while (lVar14 + 1 != lVar15);
    if (param_5 < 3) {
      if (0 < param_5) goto LAB_00153028;
      dVar20 = 0.0;
      if (param_5 != 0) goto LAB_00152f70;
      do {
        lVar15 = lVar14 + 1;
        lVar14 = lVar14 + -1;
        dVar20 = dVar20 + adStack_148[lVar15];
      } while (-1 < (int)lVar14);
      goto LAB_00152f5c;
    }
  }
  else {
LAB_00152e68:
    dVar20 = (double)FUN_0013e5e0(0x3ff0000000000000,param_3);
    if (-1 < iVar17) goto LAB_00152e88;
LAB_00153008:
    if (param_5 < 3) {
      if (param_5 < 1) {
        dVar20 = 0.0;
        if (param_5 != 0) goto LAB_00152f70;
LAB_00152f5c:
        dVar21 = -dVar20;
        if (iVar4 == 0) {
          dVar21 = dVar20;
        }
        *param_2 = dVar21;
        goto LAB_00152f70;
      }
LAB_00153028:
      dVar20 = 0.0;
      lVar15 = (long)iVar17;
      iVar6 = iVar17;
      while (-1 < iVar6) {
        lVar14 = lVar15 + 1;
        lVar15 = lVar15 + -1;
        dVar20 = dVar20 + adStack_148[lVar14];
        iVar6 = (int)lVar15;
      }
      if (iVar4 == 0) {
        *param_2 = dVar20;
        dVar21 = adStack_148[1] - dVar20;
        if (0 < iVar17) {
LAB_00153064:
          dVar21 = adStack_148[1] - dVar20;
          lVar15 = 1;
          do {
            lVar14 = lVar15 + 1;
            lVar15 = lVar15 + 1;
            dVar21 = dVar21 + adStack_148[lVar14];
          } while ((int)lVar15 <= iVar17);
          if (iVar4 != 0) goto LAB_001531a0;
        }
      }
      else {
        *param_2 = -dVar20;
        dVar21 = adStack_148[1] - dVar20;
        if (0 < iVar17) goto LAB_00153064;
LAB_001531a0:
        dVar21 = -dVar21;
      }
      param_2[1] = dVar21;
      goto LAB_00152f70;
    }
  }
  if (param_5 != 3) goto LAB_00152f70;
  if (iVar17 < 1) {
LAB_001531a8:
    dVar20 = 0.0;
  }
  else {
    lVar15 = (long)iVar17;
    pdVar11 = adStack_148 + lVar15 + 1;
    dVar20 = adStack_148[lVar15 + 1];
    do {
      dVar21 = pdVar11[-1] + dVar20;
      *pdVar11 = (pdVar11[-1] - dVar21) + dVar20;
      pdVar11 = pdVar11 + -1;
      *pdVar11 = dVar21;
      dVar20 = dVar21;
    } while (adStack_148 + (lVar15 - (ulong)(iVar17 - 1)) != pdVar11);
    if (iVar17 < 2) goto LAB_001531a8;
    pdVar11 = adStack_148 + lVar15 + 1;
    dVar20 = adStack_148[lVar15 + 1];
    do {
      dVar21 = pdVar11[-1] + dVar20;
      *pdVar11 = (pdVar11[-1] - dVar21) + dVar20;
      pdVar11 = pdVar11 + -1;
      *pdVar11 = dVar21;
      dVar20 = dVar21;
    } while (adStack_148 + (lVar15 - (ulong)(iVar17 - 2)) != pdVar11);
    dVar20 = 0.0;
    do {
      lVar14 = lVar15 + 1;
      lVar15 = lVar15 + -1;
      dVar20 = dVar20 + adStack_148[lVar14];
    } while (1 < (int)lVar15);
  }
  if (iVar4 != 0) {
    adStack_148[1] = -adStack_148[1];
    adStack_148[2] = -adStack_148[2];
    dVar20 = -dVar20;
  }
  *param_2 = adStack_148[1];
  param_2[1] = adStack_148[2];
  param_2[2] = dVar20;
LAB_00152f70:
  return uVar18 & 7;
}

