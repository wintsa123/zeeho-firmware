// 功能：功能未能确认；可见对 _mcount、sched_setscheduler 的调用。
// rea decompile_all
// name: FUN_00179420
// address: 0x179420
// body: available
// range: 0x179420-0x179473 inclusive
// range: 0x179478-0x1794bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00179420(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  sched_param local_8 [2];
  
  _mcount();
  uVar1 = sp_el0;
  local_8[0].__sched_priority = 2;
  sched_setscheduler((__pid_t)uVar1,1,local_8);
  printk(&DAT_002c6900,atbm_log,"atbm_sdio_sg_thread");
  while (iVar2 = FUN_00178270(param_1 + 0xf8), iVar2 == 0) {
    FUN_00179038(param_1);
  }
  printk(&DAT_002c6908,atbm_log,"atbm_sdio_sg_thread");
  FUN_00179038(param_1);
  FUN_00177bc8(*(undefined8 *)(param_1 + 8));
  return 0;
}

