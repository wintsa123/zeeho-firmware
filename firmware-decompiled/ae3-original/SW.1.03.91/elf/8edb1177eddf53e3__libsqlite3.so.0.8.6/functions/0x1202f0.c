// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001202f0
// address: 0x1202f0
// body: available
// range: 0x1202f0-0x120347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001202f0(uint param_1,char param_2,long param_3)

{
  float *pfVar1;
  int iVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  
  auVar3._0_8_ = 0.0;
  iVar2 = (param_1 & 0xff) - 2;
  pfVar1 = (float *)(param_3 + (long)(int)((param_1 & 0xff) - 1) * 4 + 8);
  do {
    if (param_2 == '\0') {
      dVar4 = (double)*pfVar1;
      dVar5 = (double)pfVar1[-1];
    }
    else {
      dVar4 = (double)(int)*pfVar1;
      dVar5 = (double)(int)pfVar1[-1];
    }
    pfVar1 = pfVar1 + -2;
    iVar2 = iVar2 + -2;
    auVar3._0_8_ = auVar3._0_8_ + (dVar4 - dVar5);
  } while (-1 < iVar2);
  auVar3._8_8_ = 0;
  return auVar3;
}

