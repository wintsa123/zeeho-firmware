// 功能：功能未能确认；检查条件 param_5 < 4。
// rea decompile_all
// name: celt_pitch_xcorr_c
// address: 0x1114c0
// body: available
// range: 0x1114c0-0x111787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int celt_pitch_xcorr_c(short *param_1,long param_2,int *param_3,int param_4,int param_5)

{
  long lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short *psVar28;
  int iVar29;
  
  if (param_5 < 4) {
    iVar29 = 1;
    iVar11 = 0;
  }
  else {
    psVar28 = (short *)(param_2 + 6);
    iVar29 = 1;
    uVar7 = param_4 - 4U >> 2;
    uVar8 = param_5 - 4U >> 2;
    iVar11 = (uVar7 + 1) * 4;
    piVar10 = param_3;
    do {
      iVar21 = (int)psVar28[-3];
      iVar25 = (int)psVar28[-2];
      iVar22 = (int)psVar28[-1];
      if (param_4 < 4) {
        iVar26 = 2;
        iVar23 = 1;
        iVar20 = 0;
        iVar27 = 0;
        iVar14 = 0;
        iVar19 = 0;
        iVar24 = 0;
        iVar16 = 0;
        psVar13 = psVar28;
        psVar15 = param_1;
      }
      else {
        iVar20 = 0;
        iVar14 = 0;
        iVar27 = 0;
        iVar19 = 0;
        psVar15 = param_1;
        psVar13 = psVar28;
        iVar26 = iVar25;
        iVar23 = iVar22;
        do {
          sVar2 = *psVar15;
          sVar3 = *psVar13;
          iVar24 = (int)sVar3;
          iVar25 = (int)psVar13[2];
          psVar12 = psVar15 + 4;
          sVar4 = psVar15[1];
          sVar5 = psVar15[2];
          iVar16 = iVar21 * sVar2;
          iVar21 = (int)psVar13[1];
          iVar22 = (int)psVar13[3];
          sVar6 = psVar15[3];
          iVar14 = iVar14 + sVar2 * iVar26 + iVar23 * sVar4 + (int)sVar3 * (int)sVar5 +
                   iVar21 * sVar6;
          iVar19 = iVar19 + iVar16 + iVar26 * sVar4 + iVar23 * sVar5 + (int)sVar3 * (int)sVar6;
          iVar27 = iVar27 + sVar2 * iVar23 + (int)sVar3 * (int)sVar4 + iVar21 * sVar5 +
                   iVar25 * sVar6;
          iVar20 = iVar20 + (int)sVar2 * (int)sVar3 + sVar4 * iVar21 + sVar5 * iVar25 +
                   iVar22 * sVar6;
          psVar15 = psVar12;
          psVar13 = psVar13 + 4;
          iVar26 = iVar25;
          iVar23 = iVar22;
        } while (param_1 + (ulong)uVar7 * 4 + 4 != psVar12);
        psVar13 = psVar28 + (ulong)uVar7 * 4 + 4;
        psVar15 = param_1 + (ulong)uVar7 * 4 + 4;
        iVar26 = iVar11 + 2;
        iVar23 = iVar11 + 1;
        iVar16 = iVar11;
      }
      psVar12 = psVar13;
      if (iVar16 < param_4) {
        sVar2 = *psVar15;
        psVar12 = psVar13 + 1;
        iVar24 = (int)*psVar13;
        psVar15 = psVar15 + 1;
        iVar19 = iVar19 + iVar21 * sVar2;
        iVar14 = iVar14 + iVar25 * sVar2;
        iVar27 = iVar27 + iVar22 * sVar2;
        iVar20 = iVar20 + (int)*psVar13 * (int)sVar2;
      }
      psVar13 = psVar12;
      if (iVar23 < param_4) {
        sVar2 = *psVar15;
        psVar13 = psVar12 + 1;
        iVar21 = (int)*psVar12;
        psVar15 = psVar15 + 1;
        iVar19 = iVar19 + iVar25 * sVar2;
        iVar14 = iVar14 + iVar22 * sVar2;
        iVar27 = iVar27 + iVar24 * sVar2;
        iVar20 = iVar20 + iVar21 * sVar2;
      }
      if (iVar26 < param_4) {
        sVar2 = *psVar15;
        iVar19 = iVar19 + iVar22 * sVar2;
        iVar14 = iVar14 + iVar24 * sVar2;
        iVar27 = iVar27 + iVar21 * sVar2;
        iVar20 = iVar20 + (int)*psVar13 * (int)sVar2;
      }
      psVar28 = psVar28 + 4;
      iVar21 = iVar20;
      if (iVar20 < iVar27) {
        iVar21 = iVar27;
      }
      iVar22 = iVar14;
      if (iVar14 < iVar19) {
        iVar22 = iVar19;
      }
      *piVar10 = iVar19;
      piVar10[1] = iVar14;
      piVar10[2] = iVar27;
      piVar10[3] = iVar20;
      if (iVar21 < iVar22) {
        iVar21 = iVar22;
      }
      piVar10 = piVar10 + 4;
      if (iVar29 < iVar21) {
        iVar29 = iVar21;
      }
    } while ((short *)(param_2 + (ulong)uVar8 * 8 + 0xe) != psVar28);
    iVar11 = (uVar8 + 1) * 4;
  }
  if (iVar11 < param_5) {
    lVar17 = (long)iVar11;
    lVar18 = param_2 + lVar17 * 2;
    piVar10 = param_3 + lVar17;
    do {
      lVar9 = 0;
      iVar21 = 0;
      if (0 < param_4) {
        do {
          psVar28 = param_1 + lVar9;
          lVar1 = lVar9 * 2;
          lVar9 = lVar9 + 1;
          iVar21 = iVar21 + (int)*psVar28 * (int)*(short *)(lVar18 + lVar1);
        } while ((int)lVar9 < param_4);
      }
      lVar18 = lVar18 + 2;
      if (iVar29 < iVar21) {
        iVar29 = iVar21;
      }
      *piVar10 = iVar21;
      piVar10 = piVar10 + 1;
    } while (lVar18 != param_2 + ((ulong)(uint)((param_5 + -1) - iVar11) + lVar17 + 1) * 2);
  }
  return iVar29;
}

