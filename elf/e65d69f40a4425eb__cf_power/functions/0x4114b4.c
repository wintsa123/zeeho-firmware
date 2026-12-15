// 功能：功能未能确认；可见对 unique_lock 的调用。
// rea decompile_all
// name: FUN_004114b4
// address: 0x4114b4
// body: available
// range: 0x4114b4-0x41154f inclusive
// range: 0x411564-0x41156f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004114b4(long param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 local_19;
  long local_18;
  unique_lock<std::shared_mutex> auStack_10 [16];
  
  local_19 = param_2;
  local_18 = param_1;
  _mmi_vlog(6,"PowerService",0x181,"unregisterWakeLock moduleID: %d",param_2);
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_10,(shared_mutex *)(local_18 + 0x110));
                    /* try { // try from 00411514 to 0041153b has its CatchHandler @ 00411550 */
  FUN_0041300c(local_18 + 0xd8,&local_19);
  cVar1 = FUN_00413030(local_18 + 0xd8);
  if (cVar1 != '\0') {
    FUN_00411660(local_18,0);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_10);
  return 0;
}

