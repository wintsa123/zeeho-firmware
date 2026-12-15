// 功能：功能未能确认；函数体调用了 FUN_001162cc。
// rea decompile_all
// name: FcLangGetCharSet
// address: 0x116544
// body: available
// range: 0x116544-0x1165d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FcLangGetCharSet(undefined8 param_1)

{
  int iVar1;
  int extraout_w8;
  long extraout_x9;
  int iVar2;
  long lVar3;
  long extraout_x10;
  long extraout_x11;
  undefined *puVar4;
  undefined *extraout_x12;
  undefined8 extraout_x13;
  long lVar5;
  long extraout_x14;
  
  puVar4 = &DAT_00126b98;
  lVar3 = 0;
  lVar5 = 0x28;
  do {
    iVar1 = FUN_001162cc(param_1,puVar4 + lVar3 * lVar5);
    if (iVar1 == 0) {
      return extraout_x12 + extraout_x11 + 0x10;
    }
    iVar2 = extraout_w8;
    if ((iVar1 == 1) && (extraout_w8 == -1)) {
      iVar2 = (int)extraout_x10;
    }
    lVar3 = extraout_x10 + 1;
    puVar4 = extraout_x12;
    param_1 = extraout_x13;
    lVar5 = extraout_x14;
  } while (lVar3 != 0xf6);
  if (iVar2 == -1) {
    puVar4 = (undefined *)0x0;
  }
  else {
    puVar4 = (undefined *)((long)iVar2 * 0x28 + extraout_x9 + 0xba8);
  }
  return puVar4;
}

