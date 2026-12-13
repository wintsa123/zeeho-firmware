// 功能：功能未能确认；可见对 QString::resize 的调用。
// rea decompile_all
// name: FUN_0028a358
// address: 0x28a358
// body: available
// range: 0x28a358-0x28a423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a358(long param_1,long *param_2)

{
  QString *this;
  undefined1 local_28 [8];
  long local_20;
  long local_18;
  long *local_10;
  undefined1 *puStack_8;
  
  FUN_0028fc9c(param_1 + 0x90);
  local_20 = *param_2;
  FUN_001945ac();
  if (*(int *)(local_20 + 4) != 0) {
    local_28[0] = 0x2f;
    puStack_8 = local_28;
    this = (QString *)(param_1 + 0x98);
    local_10 = &local_20;
                    /* try { // try from 0028a3bc to 0028a40b has its CatchHandler @ 0028a424 */
    FUN_00205470(this,*(int *)(local_20 + 4) + 1 + *(int *)(*(long *)(param_1 + 0x98) + 4));
    FUN_001e87b4(this);
    local_18 = *(long *)(param_1 + 0x98);
    local_18 = local_18 + *(long *)(local_18 + 0x10) + (long)*(int *)(local_18 + 4) * 2;
    FUN_0022f74c(&local_10);
    QString::resize(this,(int)((ulong)(local_18 -
                                      (*(long *)(param_1 + 0x98) +
                                      *(long *)(*(long *)(param_1 + 0x98) + 0x10))) >> 1));
  }
  FUN_00198570(&local_20);
  return;
}

