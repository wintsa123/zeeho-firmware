// 功能：功能未能确认；可见对 lt__zalloc、lt__error_string 的调用。
// rea decompile_all
// name: preopen_LTX_get_vtable
// address: 0x102730
// body: available
// range: 0x102730-0x1027f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * preopen_LTX_get_vtable(long param_1)

{
  long *plVar1;
  
  if (DAT_00117268 == (long *)0x0) {
    DAT_00117268 = (long *)lt__zalloc(0x48);
  }
  plVar1 = DAT_00117268;
  if (DAT_00117268 != (long *)0x0) {
    if (*DAT_00117268 == 0) {
      *DAT_00117268 = (long)"lt_preopen";
      plVar1[1] = 0;
      plVar1[2] = (long)FUN_00102694;
      plVar1[3] = (long)&LAB_001025bc;
      plVar1[4] = (long)FUN_00102620;
      plVar1[5] = (long)&LAB_001028a8;
      plVar1[6] = (long)FUN_00102600;
      plVar1[7] = param_1;
      *(undefined4 *)(plVar1 + 8) = 0;
    }
    if (plVar1[7] != param_1) {
      lt__error_string(3);
      lt__set_last_error();
      plVar1 = (long *)0x0;
    }
  }
  return plVar1;
}

