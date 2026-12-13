// 功能：功能未能确认；函数体调用了 FUN_00171a04、FUN_00184b64。
// rea decompile_all
// name: FUN_001850dc
// address: 0x1850dc
// body: available
// range: 0x1850dc-0x1851df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18513c to 0x171a04 FUN_00171a04 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001850dc(long param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  bVar1 = *(byte *)(param_1 + 0x2d7);
  if (bVar1 == 3) {
    uVar2 = 1 << (ulong)(*(byte *)(param_1 + 0x2d8) & 0x1f);
  }
  else {
    uVar2 = 0x100;
  }
  if (((*(uint *)(param_1 + 0x448) & 1) == 0 && param_3 == 0) || (uVar2 < param_3)) {
    pcVar3 = "Invalid number of colors in palette";
    if (bVar1 == 3) {
                    /* WARNING: Subroutine does not return */
      FUN_00171a04();
    }
  }
  else {
    if ((bVar1 >> 1 & 1) != 0) {
      *(short *)(param_1 + 0x2c8) = (short)param_3;
      FUN_00184b64(param_1,0x504c5445,param_3 * 3);
      puVar4 = param_2 + (ulong)param_3 * 3;
      for (; param_2 != puVar4; param_2 = param_2 + 3) {
        local_8 = *param_2;
        local_7 = param_2[1];
        local_6 = param_2[2];
        FUN_00184c78(param_1,&local_8,3);
      }
      FUN_00184d50(param_1);
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 2;
      return;
    }
    pcVar3 = "Ignoring request to write a PLTE chunk in grayscale PNG";
  }
  FUN_001716dc(param_1,pcVar3);
  return;
}

