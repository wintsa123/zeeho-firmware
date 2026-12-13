// 功能：功能未能确认；可见对 silk_bwexpander_32、silk_LPC_inverse_pred_gain 的调用。
// rea decompile_all
// name: silk_NLSF2A
// address: 0x11d440
// body: available
// range: 0x11d440-0x11d8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NLSF2A(long param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  undefined2 uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined *puVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  int aiStack_d4 [8];
  int aiStack_b4 [13];
  int local_80 [16];
  int local_40 [16];
  
  if (param_3 == 0x10) {
    puVar15 = &UNK_00129938;
LAB_0011d47c:
    lVar10 = 0;
    uVar12 = 0;
    while( true ) {
      lVar1 = lVar10 * 2;
      lVar10 = lVar10 + 1;
      iVar4 = (int)*(short *)(param_2 + lVar1);
      iVar5 = iVar4 >> 8;
      local_80[(int)uVar12] =
           ((short)(&silk_LSFCosTab_FIX_Q12)[iVar5] * 0x100 +
            ((int)(short)(&silk_LSFCosTab_FIX_Q12)[iVar5 + 1] -
            (int)(short)(&silk_LSFCosTab_FIX_Q12)[iVar5]) * (iVar4 + iVar5 * -0x100) >> 3) + 1 >> 1;
      if (param_3 <= (int)lVar10) break;
      uVar12 = (uint)(byte)puVar15[lVar10];
    }
  }
  else {
    puVar15 = &UNK_00129928;
    if (0 < param_3) goto LAB_0011d47c;
  }
  iVar5 = param_3 >> 1;
  iVar4 = 0x10000;
  aiStack_d4[1] = 0x10000;
  aiStack_d4[2] = -local_80[0];
  if (iVar5 < 2) {
    aiStack_b4[3] = 0x10000;
    aiStack_b4[4] = -local_80[1];
    if (iVar5 < 1) goto LAB_0011d6e8;
  }
  else {
    lVar10 = 1;
    iVar16 = 1;
    piVar13 = aiStack_d4;
    while( true ) {
      iVar14 = local_80[lVar10 * 2];
      piVar13[3] = iVar4 * 2 - (int)(((long)iVar14 * (long)piVar13[2] >> 0xf) + 1 >> 1);
      if (iVar16 != 1) {
        piVar6 = piVar13;
        do {
          piVar7 = piVar6 + -1;
          piVar6[2] = piVar6[2] +
                      (*piVar6 - (int)(((long)iVar14 * (long)piVar6[1] >> 0xf) + 1 >> 1));
          piVar6 = piVar7;
        } while (piVar7 != aiStack_d4 + (lVar10 - (ulong)(iVar16 - 2)) + -2);
      }
      iVar16 = iVar16 + 1;
      aiStack_d4[2] = aiStack_d4[2] - iVar14;
      if (iVar5 == iVar16) break;
      lVar10 = lVar10 + 1;
      iVar4 = piVar13[2];
      piVar13 = piVar13 + 1;
    }
    iVar4 = 0x10000;
    piVar13 = local_80 + 3;
    lVar10 = 1;
    uVar17 = 0xffffffff;
    aiStack_b4[3] = 0x10000;
    aiStack_b4[4] = -local_80[1];
    piVar6 = aiStack_b4 + 2;
    while( true ) {
      iVar16 = *piVar13;
      piVar6[3] = iVar4 * 2 - (int)(((long)iVar16 * (long)piVar6[2] >> 0xf) + 1 >> 1);
      if (lVar10 != 1) {
        piVar7 = piVar6;
        do {
          piVar8 = piVar7 + -1;
          piVar7[2] = piVar7[2] +
                      (*piVar7 - (int)(((long)iVar16 * (long)piVar7[1] >> 0xf) + 1 >> 1));
          piVar7 = piVar8;
        } while (piVar8 != aiStack_b4 + (lVar10 - uVar17));
      }
      lVar10 = lVar10 + 1;
      piVar13 = piVar13 + 2;
      aiStack_b4[4] = aiStack_b4[4] - iVar16;
      uVar17 = (ulong)((int)uVar17 + 1);
      if (iVar5 <= (int)lVar10) break;
      iVar4 = piVar6[2];
      piVar6 = piVar6 + 1;
    }
  }
  lVar10 = 0;
  piVar13 = aiStack_d4 + 2;
  piVar6 = aiStack_b4 + 4;
  iVar4 = aiStack_d4[1];
  iVar16 = 0x10000;
  iVar14 = param_3;
  do {
    iVar14 = iVar14 + -1;
    iVar2 = *piVar6;
    iVar3 = *piVar13;
    iVar16 = iVar2 - iVar16;
    iVar4 = iVar3 + iVar4;
    local_40[lVar10] = -iVar4 - iVar16;
    lVar10 = lVar10 + 1;
    local_40[iVar14] = iVar16 - iVar4;
    piVar13 = piVar13 + 1;
    piVar6 = piVar6 + 1;
    iVar4 = iVar3;
    iVar16 = iVar2;
  } while ((int)lVar10 < iVar5);
LAB_0011d6e8:
  aiStack_b4[3] = 0x10000;
  uVar17 = (ulong)(param_3 - 1) + 1;
  iVar5 = 10;
  uVar18 = 0;
  do {
    if (param_3 < 1) goto LAB_0011d7e0;
    uVar9 = 0;
    iVar4 = 0;
    do {
      iVar14 = local_40[uVar9];
      iVar16 = -iVar14;
      if (-1 < iVar14) {
        iVar16 = iVar14;
      }
      if (iVar4 < iVar16) {
        uVar18 = uVar9 & 0xffffffff;
        iVar4 = iVar16;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar17);
    iVar4 = (iVar4 >> 4) + 1 >> 1;
    if (iVar4 < 0x8000) {
      lVar10 = 0;
      do {
        *(short *)(param_1 + lVar10 * 2) = (short)((local_40[lVar10] >> 4) + 1 >> 1);
        lVar10 = lVar10 + 1;
      } while (lVar10 != (ulong)(param_3 - 1) + 1);
      goto LAB_0011d7e0;
    }
    if (0x27ffe < iVar4) {
      iVar4 = 0x27ffe;
    }
    iVar16 = iVar4 + (int)uVar18 * iVar4 >> 2;
    iVar14 = 0;
    if (iVar16 != 0) {
      iVar14 = ((iVar4 + -0x7fff) * 0x4000) / iVar16;
    }
    silk_bwexpander_32(local_40,param_3,0xffbe - iVar14);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar18 = 0;
  do {
    iVar4 = 0xfffe0;
    uVar11 = 0x7fff;
    iVar5 = (local_40[uVar18] >> 4) + 1 >> 1;
    if (iVar5 < 0x8000) {
      iVar4 = -0x100000;
      uVar11 = 0x8000;
      if (-0x8001 < iVar5) {
        uVar11 = (undefined2)iVar5;
        iVar4 = iVar5 << 5;
      }
    }
    *(undefined2 *)(param_1 + uVar18 * 2) = uVar11;
    local_40[uVar18] = iVar4;
    uVar18 = uVar18 + 1;
  } while (uVar18 != uVar17);
LAB_0011d7e0:
  uVar12 = 0;
  do {
    iVar5 = silk_LPC_inverse_pred_gain(param_1,param_3);
    if (0x1a36d < iVar5) {
      return;
    }
    silk_bwexpander_32(local_40,param_3,0x10000 - (2 << (ulong)(uVar12 & 0x1f)));
    lVar10 = 0;
    if (0 < param_3) {
      do {
        *(short *)(param_1 + lVar10 * 2) = (short)((local_40[lVar10] >> 4) + 1 >> 1);
        lVar10 = lVar10 + 1;
      } while (lVar10 != (ulong)(param_3 - 1) + 1);
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 != 0x10);
  return;
}

