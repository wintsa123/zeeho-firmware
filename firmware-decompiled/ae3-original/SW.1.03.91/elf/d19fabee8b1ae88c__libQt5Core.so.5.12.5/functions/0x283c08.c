// 功能：功能未能确认；可见对 QListData::erase 的调用。
// rea decompile_all
// name: FUN_00283c08
// address: 0x283c08
// body: available
// range: 0x283c08-0x283ca3 inclusive
// range: 0x283cb8-0x283ccb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00283c08(undefined8 *param_1,QListData *param_2)

{
  char cVar1;
  long lVar2;
  void **local_10;
  undefined8 *local_8;
  
  FUN_002083e0(&local_8);
  *param_1 = *local_8;
  *local_8 = &QArrayData::shared_null;
                    /* try { // try from 00283c4c to 00283c9f has its CatchHandler @ 00283ca4 */
  FUN_002083e0(&local_10,param_2);
  cVar1 = FUN_0019a450(*(undefined8 *)param_2);
  if (cVar1 != '\0') {
    lVar2 = FUN_00194410(param_2);
    FUN_002083e0(&local_8,param_2);
    local_10 = (void **)(local_8 + (int)((long)local_10 - lVar2 >> 3));
  }
  FUN_00198570(local_10);
  QListData::erase(param_2,local_10);
  return param_1;
}

