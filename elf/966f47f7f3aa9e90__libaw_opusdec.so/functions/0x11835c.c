// 功能：功能未能确认；可见对 silk_bwexpander_32 的调用。
// rea decompile_all
// name: FUN_0011835c
// address: 0x11835c
// body: available
// range: 0x11835c-0x11835f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011835c(short *param_1,long param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  short *psVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  int *piVar31;
  long lVar32;
  int iVar33;
  int iStack_80;
  int iStack_7c;
  int iStack_64;
  uint auStack_50 [10];
  uint auStack_28 [10];
  
  iVar4 = param_3 >> 1;
  lVar30 = (long)iVar4;
  puVar2 = auStack_50 + lVar30;
  puVar3 = auStack_28 + lVar30;
  auStack_50[lVar30] = 0x10000;
  auStack_28[lVar30] = 0x10000;
  if (iVar4 < 1) {
    uVar23 = auStack_50[lVar30];
  }
  else {
    lVar14 = 0;
    piVar31 = (int *)(param_2 + lVar30 * 4);
    piVar17 = piVar31;
    do {
      piVar17 = piVar17 + -1;
      iVar21 = *piVar17;
      iVar33 = piVar31[lVar14];
      auStack_28[lVar14] = iVar33 - iVar21;
      auStack_50[lVar14] = -iVar33 - iVar21;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < iVar4);
    uVar23 = iVar4 - 1;
    puVar13 = auStack_50 + lVar30 + -1;
    puVar11 = auStack_28 + lVar30 + -1;
    do {
      uVar22 = *puVar11;
      uVar28 = puVar11[1];
      puVar19 = puVar13 + -1;
      *puVar13 = *puVar13 - puVar13[1];
      *puVar11 = uVar22 + uVar28;
      puVar13 = puVar19;
      puVar11 = puVar11 + -1;
    } while (puVar19 != auStack_50 + (lVar30 - (ulong)uVar23) + -2);
    if (1 < iVar4) {
      iVar21 = 2;
      puVar13 = auStack_50 + 2;
      do {
        if (iVar21 < iVar4) {
          puVar11 = auStack_50 + lVar30 + -2;
          do {
            puVar19 = puVar11 + -1;
            *puVar11 = *puVar11 - puVar11[2];
            puVar11 = puVar19;
          } while (puVar19 != auStack_50 + (lVar30 - (ulong)(uVar23 - iVar21)) + -3);
        }
        iVar21 = iVar21 + 1;
        puVar13[-2] = puVar13[-2] + *puVar13 * -2;
        puVar13 = puVar13 + 1;
      } while (iVar21 != iVar4 + 1);
      iVar21 = 2;
      puVar13 = auStack_28 + 2;
      do {
        if (iVar21 < iVar4) {
          puVar11 = auStack_28 + lVar30 + -2;
          do {
            puVar19 = puVar11 + -1;
            *puVar11 = *puVar11 - puVar11[2];
            puVar11 = puVar19;
          } while (puVar19 != auStack_28 + (lVar30 - (ulong)(uVar23 - iVar21)) + -3);
        }
        iVar21 = iVar21 + 1;
        puVar13[-2] = puVar13[-2] + *puVar13 * -2;
        puVar13 = puVar13 + 1;
      } while (iVar21 != iVar4 + 1);
    }
    uVar23 = auStack_50[lVar30];
  }
  puVar13 = auStack_50;
  uVar22 = uVar23;
  if (iVar4 + -1 < 0) {
    if ((int)uVar23 < 0) {
      uVar23 = auStack_28[lVar30];
      uVar26 = 1;
      *param_1 = 0;
      puVar13 = auStack_28;
      uVar22 = uVar23;
    }
    else {
      uVar26 = 0;
    }
  }
  else {
    uVar28 = iVar4 - 1;
    lVar14 = (long)(int)uVar28;
    puVar11 = auStack_50 + lVar14;
    do {
      puVar19 = puVar11 + -1;
      uVar22 = *puVar11 + uVar22 * 2;
      puVar11 = puVar19;
    } while (puVar19 != auStack_50 + (lVar14 - (ulong)uVar28) + -1);
    if ((int)uVar22 < 0) {
      uVar23 = auStack_28[lVar30];
      *param_1 = 0;
      puVar13 = auStack_28 + lVar14;
      uVar22 = uVar23;
      do {
        uVar28 = uVar28 - 1;
        uVar22 = *puVar13 + uVar22 * 2;
        puVar13 = puVar13 + -1;
      } while (uVar28 != 0xffffffff);
      uVar26 = 1;
      puVar13 = auStack_28;
    }
    else {
      uVar26 = 0;
    }
  }
  iStack_80 = 0x2000;
  piVar31 = (int *)(param_2 + lVar30 * 4);
  uVar29 = iVar4 - 1;
  lVar14 = (long)(int)uVar29;
  uVar28 = 0;
  iVar21 = 1;
  iStack_7c = 0;
  iVar9 = 0x1ffe;
  lVar32 = lVar14 - (ulong)uVar29;
  iVar33 = 0x1ffe0;
  iVar27 = iStack_80;
  iStack_64 = iVar9;
LAB_00118638:
  if ((int)uVar29 < 0) goto LAB_0011889c;
LAB_00118640:
  iVar25 = (int)uVar26;
  puVar11 = puVar13 + lVar14;
  uVar20 = uVar23;
  do {
    puVar19 = puVar11 + -1;
    uVar20 = ((int)uVar20 >> 0x10) * (int)(short)iVar33 +
             ((int)((uVar20 & 0xffff) * (int)(short)iVar33) >> 0x10) + *puVar11 +
             uVar20 * ((iVar33 >> 0xf) + 1 >> 1);
    puVar11 = puVar19;
  } while (puVar19 != puVar13 + lVar32 + -1);
  bVar7 = 0 < (int)uVar22;
  uVar18 = uVar22;
  uVar22 = uVar20;
  if (!(bVar7 || (int)uVar20 < (int)uVar28)) {
LAB_001188ac:
    uVar28 = (uint)(uVar20 == 0);
    iVar10 = -0x100;
    uVar22 = 0;
    iVar24 = iStack_64;
    do {
      iVar1 = (iVar24 + iVar27 & 1U) + (iVar24 + iVar27 >> 1);
      uVar12 = uVar23;
      if (-1 < (int)uVar29) {
        iVar6 = (int)(short)(iVar1 * 0x10);
        puVar11 = puVar13 + lVar14;
        do {
          puVar19 = puVar11 + -1;
          uVar12 = ((int)uVar12 >> 0x10) * iVar6 + ((int)((uVar12 & 0xffff) * iVar6) >> 0x10) +
                   *puVar11 + uVar12 * ((iVar1 * 0x10 >> 0xf) + 1 >> 1);
          puVar11 = puVar19;
        } while (puVar19 != puVar13 + lVar32 + -1);
      }
      if ((((int)uVar18 < 1 && (int)uVar12 < 0) == 0 < (int)uVar18) ||
         (-1 < (int)uVar18 && (int)uVar12 < 1)) {
        iVar24 = iVar1;
        uVar20 = uVar12;
      }
      else {
        iVar10 = iVar10 + (0x80 >> (uVar22 & 0x1f));
        iVar27 = iVar1;
        uVar18 = uVar12;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != 3);
    if (uVar18 + 0xffff < 0x1ffff) {
      iVar27 = uVar18 - uVar20;
      if (iVar27 != 0) {
        iVar24 = 0;
        if (iVar27 != 0) {
          iVar24 = (int)((iVar27 >> 1) + uVar18 * 0x20) / iVar27;
        }
        iVar10 = iVar10 + iVar24;
      }
    }
    else {
      iVar27 = (int)(uVar18 - uVar20) >> 5;
      iVar24 = 0;
      if (iVar27 != 0) {
        iVar24 = (int)uVar18 / iVar27;
      }
      iVar10 = iVar10 + iVar24;
    }
    iVar10 = iVar10 + iVar21 * 0x100;
    if (0x7fff < iVar10) {
      iVar10 = 0x7fff;
    }
    param_1[iVar25] = (short)iVar10;
    uVar23 = iVar25 + 1;
    uVar26 = (ulong)uVar23;
    if (param_3 <= (int)uVar23) {
      return;
    }
    uVar22 = (1 - (uVar23 & 2)) * 0x1000;
    uVar23 = (*(uint **)(auStack_50 + (uVar26 & 1) * 2 + -4))[lVar30];
    puVar13 = *(uint **)(auStack_50 + (uVar26 & 1) * 2 + -4);
    iVar27 = (int)(short)(&silk_LSFCosTab_FIX_Q12)[iVar21 + -1];
    goto LAB_00118638;
  }
LAB_00118690:
  iVar25 = (int)uVar26;
  if (-1 < (int)uVar18) {
    uVar20 = uVar22;
    if ((int)uVar22 <= (int)-uVar28) goto LAB_001188ac;
  }
  iVar21 = iVar21 + 1;
  if (iVar21 < 0x81) {
    uVar28 = 0;
    iVar33 = (int)(short)(&silk_LSFCosTab_FIX_Q12)[iVar21] << 4;
    iVar27 = iStack_64;
    iStack_64 = (int)(short)(&silk_LSFCosTab_FIX_Q12)[iVar21];
    goto LAB_00118638;
  }
  iVar21 = iStack_7c + 1;
  if (0x1e < iVar21) {
    iVar4 = param_3 + 1;
    sVar5 = 0;
    if (iVar4 != 0) {
      sVar5 = (short)(0x8000 / iVar4);
    }
    *param_1 = sVar5;
    if (param_3 < 2) {
      return;
    }
    iVar21 = 2;
    psVar16 = param_1;
    while( true ) {
      psVar16 = psVar16 + 1;
      sVar8 = (short)iVar21;
      iVar21 = iVar21 + 1;
      *psVar16 = sVar8 * sVar5;
      if (iVar21 == iVar4) break;
      sVar5 = *param_1;
    }
    return;
  }
  silk_bwexpander_32(param_2,param_3,0x10000 - (iStack_7c + 0xbU & 0xffff) * iVar21);
  lVar15 = 0;
  *puVar2 = 0x10000;
  *puVar3 = 0x10000;
  piVar17 = piVar31;
  if (0 < iVar4) {
    do {
      piVar17 = piVar17 + -1;
      iVar33 = *piVar17;
      iVar27 = piVar31[lVar15];
      auStack_28[lVar15] = iVar27 - iVar33;
      auStack_50[lVar15] = -iVar27 - iVar33;
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < iVar4);
    puVar13 = auStack_50 + lVar30 + -1;
    puVar11 = auStack_28 + lVar30 + -1;
    do {
      puVar19 = puVar13 + -1;
      *puVar13 = *puVar13 - puVar13[1];
      *puVar11 = *puVar11 + puVar11[1];
      puVar13 = puVar19;
      puVar11 = puVar11 + -1;
    } while (puVar19 != auStack_50 + (lVar30 - (ulong)uVar29) + -2);
    if (1 < iVar4) {
      iVar33 = 2;
      puVar13 = auStack_50 + 2;
      do {
        if (iVar33 < iVar4) {
          puVar11 = auStack_50 + lVar30 + -2;
          do {
            puVar19 = puVar11 + -1;
            *puVar11 = *puVar11 - puVar11[2];
            puVar11 = puVar19;
          } while (puVar19 != auStack_50 + (lVar30 - (ulong)(uVar29 - iVar33)) + -3);
        }
        iVar33 = iVar33 + 1;
        puVar13[-2] = puVar13[-2] + *puVar13 * -2;
        puVar13 = puVar13 + 1;
      } while (iVar33 != iVar4 + 1);
      iVar33 = 2;
      puVar13 = auStack_28 + 2;
      do {
        if (iVar33 < iVar4) {
          puVar11 = auStack_28 + lVar30 + -2;
          do {
            puVar19 = puVar11 + -1;
            *puVar11 = *puVar11 - puVar11[2];
            puVar11 = puVar19;
          } while (puVar19 != auStack_28 + (lVar30 - (ulong)(uVar29 - iVar33)) + -3);
        }
        iVar33 = iVar33 + 1;
        puVar13[-2] = puVar13[-2] + *puVar13 * -2;
        puVar13 = puVar13 + 1;
      } while (iVar33 != iVar4 + 1);
    }
  }
  uVar23 = *puVar2;
  iStack_7c = iVar21;
  uVar22 = uVar23;
  if ((int)uVar29 < 0) {
    if ((int)uVar23 < 0) {
      *param_1 = 0;
      uVar23 = *puVar3;
      uVar22 = uVar23;
      goto LAB_00118ae8;
    }
  }
  else {
    puVar13 = auStack_50 + lVar14;
    do {
      puVar11 = puVar13 + -1;
      uVar22 = *puVar13 + uVar22 * 2;
      puVar13 = puVar11;
    } while (puVar11 != auStack_50 + lVar32 + -1);
    if ((int)uVar22 < 0) {
      *param_1 = 0;
      uVar23 = *puVar3;
      puVar13 = auStack_28 + lVar14;
      uVar28 = uVar29;
      uVar22 = uVar23;
      do {
        uVar28 = uVar28 - 1;
        uVar22 = *puVar13 + uVar22 * 2;
        puVar13 = puVar13 + -1;
      } while (uVar28 != 0xffffffff);
LAB_00118ae8:
      uVar26 = 1;
      uVar28 = 0;
      iVar21 = 1;
      iVar33 = 0x1ffe0;
      puVar13 = auStack_28;
      iVar27 = iStack_80;
      iStack_64 = iVar9;
      goto LAB_00118638;
    }
  }
  uVar28 = 0;
  uVar26 = 0;
  iVar21 = 1;
  iVar33 = 0x1ffe0;
  puVar13 = auStack_50;
  iVar27 = iStack_80;
  iStack_64 = iVar9;
  if (-1 < (int)uVar29) goto LAB_00118640;
LAB_0011889c:
  iVar25 = (int)uVar26;
  bVar7 = (int)uVar22 < 1;
  uVar18 = uVar22;
  uVar22 = uVar23;
  uVar20 = uVar23;
  if (bVar7 && (int)uVar28 <= (int)uVar23) goto LAB_001188ac;
  goto LAB_00118690;
}

