// 功能：功能未能确认；可见调用方 uart_data_msg_clear。
// rea decompile_all
// name: FUN_001a4acc
// address: 0x1a4acc
// body: available
// range: 0x1a4acc-0x1a4b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_001a4acc(void)

{
  long lVar1;
  undefined *puVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004b9b40);
  puVar2 = PTR_LOOP_0047ec70;
  if ((undefined **)PTR_LOOP_0047ec70 == &PTR_LOOP_0047ec70) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b9b40);
    puVar2 = (undefined *)0x0;
  }
  else {
    lVar1 = *(long *)PTR_LOOP_0047ec70;
    PTR_LOOP_0047ec70 = *(undefined **)PTR_LOOP_0047ec70;
    *(undefined ***)(lVar1 + 8) = &PTR_LOOP_0047ec70;
    DAT_004b9b70 = DAT_004b9b70 + -1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b9b40);
  }
  return puVar2;
}

