// 功能：功能未能确认；可见对 fix_sqrt 的调用。
// rea decompile_all
// name: findpitch
// address: 0x320fe4
// body: available
// range: 0x320fe4-0x32123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int findpitch(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int *piVar10;
  int *piVar9;
  long lVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  ulong uVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  
  lVar7 = pitchbufend;
  iVar3 = 0;
  piVar4 = (int *)(pitchbufend + -0x460);
  piVar17 = (int *)(pitchbufend + -0x280);
  iVar8 = 0;
  piVar19 = piVar4;
  do {
    piVar14 = piVar19 + 2;
    iVar15 = *piVar19 >> 3;
    iVar8 = iVar8 + iVar15 * iVar15;
    iVar3 = iVar3 + iVar15 * (piVar19[0x78] >> 3);
    piVar19 = piVar14;
  } while (piVar14 != (int *)(pitchbufend + -0x1e0));
  lVar5 = (long)iVar8;
  if (iVar8 < 0x1f) {
    lVar5 = 0x1f;
  }
  piVar19 = (int *)(pitchbufend + -800);
  uVar2 = 0;
  uVar1 = fix_sqrt(lVar5,0x10);
  uVar20 = 2;
  iVar15 = 0;
  if ((uVar1 & 0xffff) != 0) {
    iVar15 = iVar3 / (int)(uVar1 & 0xffff);
  }
  piVar14 = piVar4;
  do {
    piVar12 = piVar14 + 2;
    iVar3 = 0;
    iVar8 = (iVar8 - (*piVar14 >> 3) * (*piVar14 >> 3)) +
            (piVar14[0xa0] >> 3) * (piVar14[0xa0] >> 3);
    piVar9 = piVar12;
    piVar13 = piVar17;
    do {
      piVar10 = piVar9 + 2;
      iVar3 = iVar3 + (*piVar9 >> 3) * (*piVar13 >> 3);
      piVar9 = piVar10;
      piVar13 = piVar13 + 2;
    } while (piVar14 + 0xa2 != piVar10);
    lVar5 = (long)iVar8;
    if (iVar8 < 0x1f) {
      lVar5 = 0x1f;
    }
    uVar1 = fix_sqrt(lVar5,0x10);
    iVar21 = 0;
    if ((uVar1 & 0xffff) != 0) {
      iVar21 = iVar3 / (int)(uVar1 & 0xffff);
    }
    if (iVar15 <= iVar21) {
      iVar15 = iVar21;
      uVar2 = uVar20;
    }
    uVar20 = uVar20 + 2;
    piVar14 = piVar12;
  } while (piVar12 != piVar19);
  uVar18 = (ulong)(uVar2 - 1);
  if (uVar2 == 0) {
    uVar20 = 1;
    uVar6 = 0;
    uVar18 = 0;
  }
  else {
    uVar6 = -(ulong)(uVar2 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
    uVar20 = uVar2;
  }
  iVar3 = (int)uVar18;
  iVar8 = uVar2 + 1;
  if (0x50 < iVar8) {
    iVar8 = 0x50;
  }
  iVar21 = 0;
  piVar4 = (int *)((long)piVar4 + uVar6);
  lVar5 = 0;
  iVar15 = 0;
  do {
    lVar11 = lVar5 + -0x280;
    piVar19 = (int *)((long)piVar4 + lVar5);
    lVar5 = lVar5 + 4;
    iVar16 = *piVar19 >> 3;
    iVar21 = iVar21 + iVar16 * iVar16;
    iVar15 = iVar15 + iVar16 * (*(int *)(lVar7 + lVar11) >> 3);
  } while (lVar5 != 0x280);
  lVar7 = (long)iVar21;
  if (iVar21 < 0x1f) {
    lVar7 = 0x1f;
  }
  uVar2 = fix_sqrt(lVar7,0x10);
  iVar16 = 0;
  if ((uVar2 & 0xffff) != 0) {
    iVar16 = iVar15 / (int)(uVar2 & 0xffff);
  }
  for (; (int)uVar20 <= iVar8; uVar20 = uVar20 + 1) {
    iVar3 = 0;
    iVar21 = (iVar21 - (*piVar4 >> 3) * (*piVar4 >> 3)) + (piVar4[0xa0] >> 3) * (piVar4[0xa0] >> 3);
    piVar19 = piVar4 + 1;
    piVar14 = piVar17;
    do {
      piVar12 = piVar19 + 1;
      iVar3 = iVar3 + (*piVar19 >> 3) * (*piVar14 >> 3);
      piVar19 = piVar12;
      piVar14 = piVar14 + 1;
    } while (piVar12 != piVar4 + 0xa1);
    lVar7 = (long)iVar21;
    if (iVar21 < 0x1f) {
      lVar7 = 0x1f;
    }
    uVar2 = fix_sqrt(lVar7,0x10);
    iVar15 = 0;
    if ((uVar2 & 0xffff) != 0) {
      iVar15 = iVar3 / (int)(uVar2 & 0xffff);
    }
    if (iVar16 < iVar15) {
      uVar18 = (ulong)uVar20;
      iVar16 = iVar15;
    }
    iVar3 = (int)uVar18;
    piVar4 = piVar4 + 1;
  }
  iVar3 = 0x78 - iVar3;
  if (iVar3 < 0x28) {
    iVar3 = 0x28;
  }
  return iVar3;
}

