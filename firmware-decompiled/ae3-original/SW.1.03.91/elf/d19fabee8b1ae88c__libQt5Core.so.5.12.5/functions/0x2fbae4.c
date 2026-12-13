// 功能：功能未能确认；可见对 QReadWriteLock 的调用。
// rea decompile_all
// name: FUN_002fbae4
// address: 0x2fbae4
// body: available
// range: 0x2fbae4-0x2fbbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fbae4(long param_1)

{
  long *plVar1;
  long local_18;
  undefined4 *local_10;
  undefined8 local_8;
  
  local_8 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_002fbcd0(&local_18,param_1 + 0x10);
  local_8 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_002fbc4c(&local_8);
  FUN_002fbc4c(&local_10);
  local_8 = *(undefined8 *)(param_1 + 0x20);
  *(undefined1 **)(param_1 + 0x20) = QHashData::shared_null;
  local_10 = (undefined4 *)QHashData::shared_null;
  FUN_002fbc88(&local_8);
  FUN_002fbc88(&local_10);
  plVar1 = (long *)(local_18 + 0x10 + (long)*(int *)(local_18 + 8) * 8);
  while( true ) {
    if (plVar1 == (long *)(local_18 + 0x10 + (long)*(int *)(local_18 + 0xc) * 8)) break;
    if ((long *)*plVar1 != (long *)0x0) {
      (**(code **)(*(long *)*plVar1 + 0x30))();
    }
    plVar1 = plVar1 + 1;
  }
  FUN_002fbc4c(&local_18);
  FUN_002fbc88(param_1 + 0x20);
  FUN_002fbc4c(param_1 + 0x10);
  QReadWriteLock::~QReadWriteLock((QReadWriteLock *)(param_1 + 8));
  FUN_002fbd74(param_1);
  return;
}

