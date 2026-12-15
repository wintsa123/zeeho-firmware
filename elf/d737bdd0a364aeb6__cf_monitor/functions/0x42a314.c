// 功能：功能未能确认；可见对 unique_lock、optional 的调用。
// rea decompile_all
// name: FUN_0042a314
// address: 0x42a314
// body: available
// range: 0x42a314-0x42a3d7 inclusive
// range: 0x42a3ec-0x42a3f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a314(mutex *param_1,function<void(mmi::mmi_error_t_const&)> *param_2)

{
  bool bVar1;
  char cVar2;
  mmi_error_t *pmVar3;
  undefined8 uVar4;
  optional<mmi::mmi_error_t> aoStack_18 [8];
  unique_lock<std::mutex> auStack_10 [16];
  
  std::unique_lock<std::mutex>::unique_lock(auStack_10,param_1);
  if ((param_1[0x60] == (mutex)0x0) || (cVar2 = FUN_0042aefc(param_1 + 100), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
                    /* try { // try from 0042a37c to 0042a3cb has its CatchHandler @ 0042a3d8 */
    std::optional<mmi::mmi_error_t>::optional(aoStack_18,(optional *)(param_1 + 100));
    pmVar3 = (mmi_error_t *)std::optional<mmi::mmi_error_t>::operator*(aoStack_18);
    std::function<void(mmi::mmi_error_t_const&)>::operator()(param_2,pmVar3);
  }
  else if (param_1[0x60] != (mutex)0x1) {
    uVar4 = FUN_0042a2a8(param_2);
    FUN_0042b020(param_1 + 0x80,uVar4);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}

