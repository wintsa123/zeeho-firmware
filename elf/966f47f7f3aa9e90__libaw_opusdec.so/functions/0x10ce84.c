// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010ce84
// address: 0x10ce84
// body: available
// range: 0x10ce84-0x10ce87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ce84(int *param_1,short *param_2,int *param_3,uint param_4,uint param_5,long param_6)

{
  long lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  undefined2 *puVar21;
  short *psVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  short *psVar27;
  short *psVar28;
  int iVar29;
  int iVar30;
  short *psVar31;
  ulong uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  int *piVar36;
  int *piVar37;
  int iVar38;
  int iVar39;
  short asStack_180 [128];
  
  uVar26 = -(ulong)(param_5 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_5 << 1;
  uVar35 = param_5 + param_4;
  lVar19 = -(uVar26 + 0x10 & 0xfffffffffffffff0);
  lVar13 = -((-(ulong)(uVar35 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar35 << 1) + 0x10 &
            0xfffffffffffffff0);
  if ((int)param_5 < 1) {
    uVar14 = 0;
  }
  else {
    puVar21 = (undefined2 *)((long)param_2 + uVar26);
    lVar17 = 0;
    do {
      puVar21 = puVar21 + -1;
      *(undefined2 *)((long)asStack_180 + lVar17 * 2 + lVar19 + 0x100) = *puVar21;
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 < (int)param_5);
    psVar27 = (short *)(param_6 + uVar26);
    lVar17 = 0;
    do {
      psVar27 = psVar27 + -1;
      *(short *)((long)asStack_180 + lVar17 * 2 + lVar13 + lVar19 + 0x100) = -*psVar27;
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 < (int)param_5);
    uVar14 = param_5;
  }
  if ((int)uVar14 < (int)uVar35) {
    do {
      *(undefined2 *)((long)asStack_180 + (long)(int)uVar14 * 2 + lVar13 + lVar19 + 0x100) = 0;
      uVar14 = uVar14 + 1;
    } while (uVar35 != uVar14);
  }
  uVar26 = 0;
  if (3 < (int)param_4) {
    sVar2 = *param_2;
    sVar3 = param_2[1];
    sVar4 = param_2[2];
    uVar14 = param_5 - 4 >> 2;
    uVar10 = param_4 - 4 >> 2;
    iVar20 = (uVar14 + 1) * 4;
    psVar27 = (short *)((long)asStack_180 + lVar13 + lVar19 + 0x106);
    piVar36 = param_3;
    piVar37 = param_1;
    uVar35 = param_5;
    do {
      iVar29 = (int)psVar27[-3];
      iVar33 = (int)psVar27[-2];
      iVar23 = (int)psVar27[-1];
      iVar38 = *piVar37;
      iVar34 = piVar37[1];
      iVar16 = piVar37[2];
      iVar15 = piVar37[3];
      if ((int)param_5 < 4) {
        iVar25 = 2;
        iVar39 = 1;
        iVar30 = 0;
        iVar24 = 0;
        psVar22 = (short *)((long)asStack_180 + lVar19 + 0x100);
        psVar28 = psVar27;
      }
      else {
        psVar22 = psVar27;
        psVar28 = (short *)((long)asStack_180 + lVar19 + 0x100);
        do {
          sVar5 = *psVar28;
          psVar31 = psVar22 + 4;
          sVar6 = *psVar22;
          iVar30 = (int)sVar6;
          iVar25 = iVar29 * sVar5;
          sVar7 = psVar28[1];
          iVar39 = sVar5 * iVar33;
          iVar24 = sVar5 * iVar23;
          sVar8 = psVar28[2];
          iVar11 = iVar33 * sVar7;
          iVar29 = (int)psVar22[1];
          iVar33 = (int)psVar22[2];
          iVar12 = iVar23 * sVar7;
          sVar9 = psVar28[3];
          iVar38 = iVar38 + iVar25 + iVar11 + iVar23 * sVar8 + (int)sVar6 * (int)sVar9;
          iVar23 = (int)psVar22[3];
          iVar34 = iVar34 + iVar39 + iVar12 + (int)sVar6 * (int)sVar8 + iVar29 * sVar9;
          iVar16 = iVar16 + iVar24 + (int)sVar6 * (int)sVar7 + iVar29 * sVar8 + iVar33 * sVar9;
          iVar15 = iVar15 + (int)sVar5 * (int)sVar6 + sVar7 * iVar29 + sVar8 * iVar33 +
                   iVar23 * sVar9;
          psVar22 = psVar31;
          psVar28 = psVar28 + 4;
        } while (psVar31 != psVar27 + (ulong)uVar14 * 4 + 4);
        psVar22 = (short *)((long)asStack_180 + (ulong)uVar14 * 8 + lVar19 + 0x108);
        psVar28 = psVar27 + (ulong)uVar14 * 4 + 4;
        iVar25 = iVar20 + 2;
        iVar39 = iVar20 + 1;
        iVar24 = iVar20;
      }
      psVar31 = psVar28;
      if (iVar24 < (int)param_5) {
        sVar5 = *psVar22;
        psVar31 = psVar28 + 1;
        iVar30 = (int)*psVar28;
        psVar22 = psVar22 + 1;
        iVar38 = iVar38 + iVar29 * sVar5;
        iVar34 = iVar34 + iVar33 * sVar5;
        iVar16 = iVar16 + iVar23 * sVar5;
        iVar15 = iVar15 + (int)*psVar28 * (int)sVar5;
      }
      psVar28 = psVar31;
      if (iVar39 < (int)param_5) {
        sVar5 = *psVar22;
        psVar28 = psVar31 + 1;
        iVar29 = (int)*psVar31;
        psVar22 = psVar22 + 1;
        iVar38 = iVar38 + iVar33 * sVar5;
        iVar34 = iVar34 + iVar23 * sVar5;
        iVar16 = iVar16 + iVar30 * sVar5;
        iVar15 = iVar15 + iVar29 * sVar5;
      }
      if (iVar25 < (int)param_5) {
        sVar5 = *psVar22;
        iVar38 = iVar38 + iVar23 * sVar5;
        iVar34 = iVar34 + iVar30 * sVar5;
        iVar16 = iVar16 + iVar29 * sVar5;
        iVar15 = iVar15 + (int)*psVar28 * (int)sVar5;
      }
      lVar17 = (long)(int)uVar35;
      iVar23 = uVar35 + 1;
      iVar29 = uVar35 + 2;
      sVar5 = -(short)(iVar38 + 0x800 >> 0xc);
      iVar33 = uVar35 + 3;
      uVar35 = uVar35 + 4;
      *(short *)((long)asStack_180 + lVar17 * 2 + lVar13 + lVar19 + 0x100) = sVar5;
      piVar37 = piVar37 + 4;
      psVar27 = psVar27 + 4;
      iVar34 = iVar34 + (int)sVar5 * (int)sVar2;
      *piVar36 = iVar38;
      piVar36[1] = iVar34;
      sVar5 = -(short)(iVar34 + 0x800 >> 0xc);
      *(short *)((long)asStack_180 + (long)iVar23 * 2 + lVar13 + lVar19 + 0x100) = sVar5;
      iVar38 = iVar16 + (int)sVar5 * (int)sVar2 +
               (int)*(short *)((long)asStack_180 + lVar17 * 2 + lVar13 + lVar19 + 0x100) *
               (int)sVar3;
      piVar36[2] = iVar38;
      sVar5 = -(short)(iVar38 + 0x800 >> 0xc);
      *(short *)((long)asStack_180 + (long)iVar29 * 2 + lVar13 + lVar19 + 0x100) = sVar5;
      iVar38 = iVar15 + (int)sVar5 * (int)sVar2 +
               (int)*(short *)((long)asStack_180 + (long)iVar23 * 2 + lVar13 + lVar19 + 0x100) *
               (int)sVar3 +
               (int)*(short *)((long)asStack_180 + lVar17 * 2 + lVar13 + lVar19 + 0x100) *
               (int)sVar4;
      piVar36[3] = iVar38;
      *(short *)((long)asStack_180 + (long)iVar33 * 2 + lVar13 + lVar19 + 0x100) =
           -(short)(iVar38 + 0x800 >> 0xc);
      piVar36 = piVar36 + 4;
    } while (param_5 + 4 + uVar10 * 4 != uVar35);
    uVar26 = (ulong)((uVar10 + 1) * 4);
  }
  if ((int)uVar26 < (int)param_4) {
    uVar32 = -(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2;
    lVar17 = 0;
    do {
      iVar20 = *(int *)((long)param_1 + lVar17 + uVar32);
      iVar38 = (int)uVar26;
      if (0 < (int)param_5) {
        lVar18 = 0;
        do {
          iVar16 = (int)lVar18;
          lVar1 = lVar18 * 2;
          lVar18 = lVar18 + 1;
          iVar20 = iVar20 - (int)*(short *)((long)asStack_180 +
                                           (long)(iVar38 + iVar16) * 2 + lVar13 + lVar19 + 0x100) *
                            (int)*(short *)((long)asStack_180 + lVar1 + lVar19 + 0x100);
        } while ((int)lVar18 < (int)param_5);
      }
      uVar26 = (ulong)(iVar38 + 1U);
      *(int *)((long)param_3 + lVar17 + uVar32) = iVar20;
      lVar17 = lVar17 + 4;
      *(short *)((long)asStack_180 + (long)(int)(iVar38 + param_5) * 2 + lVar13 + lVar19 + 0x100) =
           (short)(iVar20 + 0x800 >> 0xc);
    } while (param_4 != iVar38 + 1U);
  }
  param_3 = param_3 + (int)param_4;
  lVar19 = 0;
  if (0 < (int)param_5) {
    do {
      param_3 = param_3 + -1;
      *(short *)(param_6 + lVar19 * 2) = (short)*param_3;
      lVar19 = lVar19 + 1;
    } while ((int)lVar19 < (int)param_5);
  }
  return;
}

