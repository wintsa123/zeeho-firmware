// 功能：功能未能确认；函数体调用了 FUN_001673d0。
// rea decompile_all
// name: FUN_0016752c
// address: 0x16752c
// body: available
// range: 0x16752c-0x1676cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0016752c(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined4 param_5
                 )

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long extraout_x10;
  long extraout_x11;
  long extraout_x12;
  long extraout_x13;
  long extraout_x14;
  int extraout_w15;
  long extraout_x18;
  
  uVar3 = FUN_001673d0(param_1,param_5,*(long *)(param_3 + 8) - *(long *)(param_2 + 8));
  uVar7 = ((extraout_x13 + extraout_x14) / 2 + extraout_x18) - (long)uVar3 / 2;
  uVar8 = uVar7 & 0x3f;
  uVar6 = uVar3 + uVar7 & 0x3f;
  if (uVar8 == 0 || uVar6 == 0) {
LAB_001676c8:
    lVar4 = 0;
LAB_001675d0:
    if (extraout_w15 != 0) goto LAB_00167684;
  }
  else {
    lVar4 = 0x40 - uVar8;
    if ((long)uVar3 <= extraout_x10) {
      if ((long)uVar3 <= (long)uVar6) goto LAB_001676c8;
      if (lVar4 <= (long)uVar6) goto LAB_0016766c;
      lVar4 = -uVar6;
      goto LAB_001675d0;
    }
    if ((extraout_x10 < 0x40) &&
       ((extraout_x10 <= (long)uVar8 || extraout_x10 <= lVar4 ||
        (extraout_x10 <= (long)(0x40 - uVar6) || extraout_x10 <= (long)uVar6)))) goto LAB_001676c8;
    uVar8 = uVar3 & 0x3f;
    if (uVar8 < 0x20) {
      if (lVar4 <= (long)uVar8 || uVar6 <= uVar8) goto LAB_001676c8;
    }
    else {
      uVar8 = 0x40 - extraout_x10;
    }
    lVar9 = lVar4 - uVar8;
    lVar5 = extraout_x10 - uVar6;
    if (extraout_x10 - lVar4 <= lVar9) {
      lVar9 = -(extraout_x10 - lVar4);
    }
    if ((long)(uVar6 - uVar8) <= lVar5) {
      lVar5 = -(uVar6 - uVar8);
    }
    lVar1 = -lVar9;
    if (-1 < lVar9) {
      lVar1 = lVar9;
    }
    lVar2 = -lVar5;
    if (-1 < lVar5) {
      lVar2 = lVar5;
    }
    lVar4 = lVar5;
    if (lVar1 <= lVar2) {
      lVar4 = lVar9;
    }
LAB_0016766c:
    if (extraout_w15 != 0) goto LAB_00167684;
    if (0xe < lVar4) {
      lVar4 = 0xe;
      goto LAB_00167684;
    }
  }
  if (lVar4 < -0xe) {
    lVar4 = -0xe;
  }
LAB_00167684:
  lVar5 = lVar4 + uVar7;
  if (extraout_x14 < extraout_x13) {
    *(long *)(extraout_x11 + 0x10) = lVar5;
    *(ulong *)(extraout_x12 + 0x10) = uVar3 + lVar5;
  }
  else {
    *(ulong *)(extraout_x11 + 0x10) = uVar3 + lVar5;
    *(long *)(extraout_x12 + 0x10) = lVar5;
  }
  return lVar4;
}

