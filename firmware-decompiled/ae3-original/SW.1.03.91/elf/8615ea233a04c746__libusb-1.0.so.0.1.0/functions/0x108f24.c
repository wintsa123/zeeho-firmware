// 功能：功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00108f24
// address: 0x108f24
// body: available
// range: 0x108f24-0x108fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108f98 to 0x108de4 FUN_00108de4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108f24(long param_1)

{
  pthread_mutex_t *__mutex;
  byte bVar1;
  undefined8 uVar2;
  
  __mutex = (pthread_mutex_t *)
            (*(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38) + 0xe8);
  pthread_mutex_lock(__mutex);
  bVar1 = *(byte *)(param_1 + 0x41);
  pthread_mutex_unlock(__mutex);
  if ((bVar1 & 4) == 0) {
    uVar2 = 3;
  }
  else {
    FUN_0010480c(0,4,"usbi_handle_transfer_cancellation","detected timeout cancellation");
    uVar2 = 2;
  }
  FUN_00108de4(param_1,uVar2);
  return;
}

