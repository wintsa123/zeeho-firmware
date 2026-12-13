// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_001bcb88
// address: 0x1bcb88
// body: available
// range: 0x1bcb88-0x1bcffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcb88(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (param_2 == 0) {
    fVar14 = *(float *)(param_1 + 0x2ccc);
    if ((fVar14 < *(float *)(param_1 + 0x32fc) * 1000.0) && (0.0 <= fVar14)) {
      lVar1 = param_1 + ((long)(int)(fVar14 / *(float *)(param_1 + 0x32fc)) + 0xcd0) * 4;
      *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    }
    fVar14 = *(float *)(param_1 + 0x2cc0);
    if ((fVar14 < *(float *)(param_1 + 0x3300) * 1000.0) && (0.0 <= fVar14)) {
      lVar1 = param_1 + ((long)(int)(fVar14 / *(float *)(param_1 + 0x3300)) + 0x10b8) * 4;
      *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    }
    fVar14 = *(float *)(param_1 + 0x2cd0);
    if ((fVar14 < *(float *)(param_1 + 0x3304) * 1000.0) && (0.0 <= fVar14)) {
      lVar1 = param_1 + ((long)(int)(fVar14 / *(float *)(param_1 + 0x3304)) + 0x14a0) * 4;
      *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    }
  }
  if (param_2 == 1) {
    fVar14 = 0.0;
    fVar16 = 0.0;
    fVar19 = 0.0;
    iVar6 = 0;
    for (iVar4 = 0; iVar4 < 1000; iVar4 = iVar4 + 1) {
      fVar18 = ((float)iVar4 + 0.5) * *(float *)(param_1 + 0x32fc);
      if (fVar18 <= *(float *)(param_1 + 0x3308)) {
        iVar9 = *(int *)(param_1 + (long)iVar4 * 4 + 0x334c);
        fVar19 = fVar19 + (float)iVar9 * fVar18;
        iVar6 = iVar6 + iVar9;
      }
      fVar20 = (float)*(int *)(param_1 + (long)iVar4 * 4 + 0x334c) * fVar18;
      fVar16 = fVar16 + fVar20 * fVar18;
      fVar14 = fVar14 + fVar20;
    }
    if (0 < iVar6) {
      fVar19 = fVar19 / (float)iVar6;
    }
    fVar14 = fVar16 / (float)*(int *)(param_1 + 0x2280) -
             fVar19 * (fVar14 / (float)*(int *)(param_1 + 0x2280));
    if (*(float *)(param_1 + 0x3328) <= fVar14) {
      fVar19 = *(float *)(param_1 + 0x330c) * fVar19;
      *(float *)(param_1 + 0x228c) = fVar19;
      if (fVar19 < *(float *)(param_1 + 0x3330)) {
        *(float *)(param_1 + 0x228c) = *(float *)(param_1 + 0x3330);
      }
      if (*(float *)(param_1 + 0x332c) < *(float *)(param_1 + 0x228c)) {
        *(float *)(param_1 + 0x228c) = *(float *)(param_1 + 0x332c);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x228c) = *(undefined4 *)(param_1 + 0x332c);
    }
    fVar19 = 0.0;
    iVar13 = 0;
    iVar9 = 0;
    iVar7 = 0;
    fVar16 = 0.0;
    iVar6 = 0;
    for (iVar4 = 0; iVar4 < 1000; iVar4 = iVar4 + 1) {
      fVar18 = ((float)iVar4 + 0.5) * *(float *)(param_1 + 0x3300);
      iVar12 = *(int *)(param_1 + ((long)iVar4 + 0x1000) * 4 + 0x2ec);
      if (iVar7 < iVar12) {
        fVar20 = fVar18;
        fVar19 = fVar16;
        iVar8 = iVar12;
        iVar9 = iVar7;
        iVar11 = iVar12;
        iVar13 = iVar6;
      }
      else {
        fVar20 = fVar16;
        iVar8 = iVar7;
        iVar11 = iVar6;
        if (iVar9 < iVar12) {
          fVar19 = fVar18;
          iVar9 = iVar12;
          iVar13 = iVar12;
        }
      }
      iVar7 = iVar8;
      fVar16 = fVar20;
      iVar6 = iVar11;
    }
    fVar20 = 0.0;
    iVar12 = 0;
    iVar7 = 0;
    iVar8 = 0;
    fVar18 = 0.0;
    iVar9 = 0;
    for (iVar4 = 0; iVar4 < 1000; iVar4 = iVar4 + 1) {
      fVar15 = ((float)iVar4 + 0.5) * *(float *)(param_1 + 0x3304);
      iVar11 = *(int *)(param_1 + ((long)iVar4 + 0x1000) * 4 + 0x128c);
      if (iVar8 < iVar11) {
        fVar17 = fVar15;
        fVar20 = fVar18;
        iVar2 = iVar11;
        iVar7 = iVar8;
        iVar10 = iVar11;
        iVar12 = iVar9;
      }
      else {
        fVar17 = fVar18;
        iVar2 = iVar8;
        iVar10 = iVar9;
        if (iVar7 < iVar11) {
          fVar20 = fVar15;
          iVar7 = iVar11;
          iVar12 = iVar11;
        }
      }
      iVar8 = iVar2;
      fVar18 = fVar17;
      iVar9 = iVar10;
    }
    if ((ABS(fVar19 - fVar16) < *(float *)(param_1 + 0x3318)) &&
       (*(float *)(param_1 + 0x3320) * (float)iVar6 < (float)iVar13)) {
      iVar6 = iVar6 + iVar13;
      fVar16 = (fVar16 + fVar19) * 0.5;
    }
    if (iVar6 < *(int *)(param_1 + 0x3344)) {
      bVar3 = 0;
    }
    else if (fVar16 < *(float *)(param_1 + 0x3314)) {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    if (bVar3 != 0) {
      fVar16 = *(float *)(param_1 + 0x3310) * fVar16;
      *(float *)(param_1 + 0x2290) = fVar16;
      if (fVar16 < *(float *)(param_1 + 0x3338)) {
        *(float *)(param_1 + 0x2290) = *(float *)(param_1 + 0x3338);
      }
      if (*(float *)(param_1 + 0x3334) < *(float *)(param_1 + 0x2290)) {
        *(float *)(param_1 + 0x2290) = *(float *)(param_1 + 0x3334);
      }
    }
    if ((ABS(fVar20 - fVar18) < *(float *)(param_1 + 0x331c)) &&
       (*(float *)(param_1 + 0x3324) * (float)iVar9 < (float)iVar12)) {
      iVar9 = iVar9 + iVar12;
      fVar18 = (fVar18 + fVar20) * 0.5;
    }
    fVar18 = *(float *)(param_1 + 0x330c) * fVar18;
    *(float *)(param_1 + 0x2298) = fVar18;
    if (fVar18 < *(float *)(param_1 + 0x3340)) {
      *(float *)(param_1 + 0x2298) = *(float *)(param_1 + 0x3340);
    }
    if (*(float *)(param_1 + 0x333c) < *(float *)(param_1 + 0x2298)) {
      *(float *)(param_1 + 0x2298) = *(float *)(param_1 + 0x333c);
    }
    bVar5 = *(float *)(param_1 + 0x3328) <= fVar14 && *(int *)(param_1 + 0x3348) <= iVar9;
    fVar14 = (float)(byte)(bVar3 + 1 + bVar5);
    *(float *)(param_1 + 0x229c) = 1.0 / fVar14;
    *(float *)(param_1 + 0x22a0) = (float)bVar3 / fVar14;
    *(float *)(param_1 + 0x22a4) = (float)bVar5 / fVar14;
    if (0 < *(int *)(param_1 + 0x227c)) {
      for (iVar4 = 0; iVar4 < 1000; iVar4 = iVar4 + 1) {
        *(undefined4 *)(param_1 + (long)iVar4 * 4 + 0x334c) = 0;
        lVar1 = param_1 + ((long)iVar4 + 0x1000) * 4;
        *(undefined4 *)(lVar1 + 0x2ec) = 0;
        *(undefined4 *)(lVar1 + 0x128c) = 0;
      }
    }
  }
  return;
}

