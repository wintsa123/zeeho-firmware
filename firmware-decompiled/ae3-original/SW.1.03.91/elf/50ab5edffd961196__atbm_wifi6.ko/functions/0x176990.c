// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00176990
// address: 0x176990
// body: available
// range: 0x176990-0x176a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00176990(long param_1,long param_2)

{
  undefined8 uVar1;
  
  _mcount();
  uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if (ETF_bStartTx == '\0') {
    if (ETF_bStartRx == '\0') goto LAB_001769d0;
  }
  else if (ETF_bStartRx == '\0') {
    printk(&DAT_002c5948,atbm_log);
    return 0;
  }
  printk(&DAT_002c5908,atbm_log,ch_and_type,*(undefined1 *)(param_2 + 8),
         *(undefined1 *)(param_2 + 9));
  FUN_001768e8(param_1,0);
  msleep(500);
LAB_001769d0:
  if (*(char *)(param_2 + 8) == '\0') {
    printk(&DAT_002c5980,atbm_log);
    uVar1 = 0;
  }
  else {
    uVar1 = atbm_internal_start_rx(uVar1);
  }
  return uVar1;
}

