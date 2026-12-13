// 功能：功能未能确认；可见对 _mcount、add_wait_queue 的调用。
// rea decompile_all
// name: FUN_001178d8
// address: 0x1178d8
// body: available
// range: 0x1178d8-0x117993 inclusive
// range: 0x117998-0x1179b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001178d8(long *param_1)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  undefined8 local_28;
  ulong *local_20;
  undefined *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar1 = (ulong *)sp_el0;
  _mcount();
  lVar3 = param_1[2];
  local_28 = 0;
  uStack_10 = 0;
  local_18 = &default_wake_function;
  local_8 = 0;
  local_20 = puVar1;
  add_wait_queue(param_1 + 0xb);
  while( true ) {
    puVar1[3] = 1;
    lVar2 = FUN_00116820(param_1);
    if ((((lVar2 != 0) || (param_1 == (long *)*param_1)) || (*(int *)(param_1[2] + 0x18) == 0)) ||
       ((*puVar1 & 1) != 0)) break;
    mutex_unlock(lVar3 + 0xf8);
    schedule();
    mutex_lock(lVar3 + 0xf8);
  }
  remove_wait_queue(param_1 + 0xb,&local_28);
  lVar3 = sp_el0;
  *(undefined8 *)(lVar3 + 0x18) = 0;
  DataMemoryBarrier(2,3);
  return lVar2;
}

