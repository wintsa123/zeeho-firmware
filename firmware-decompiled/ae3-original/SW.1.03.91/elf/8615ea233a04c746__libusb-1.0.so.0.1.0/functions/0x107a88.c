// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00107a88
// address: 0x107a88
// body: available
// range: 0x107a88-0x107b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107ad8 to 0x10480c FUN_0010480c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x107b4c to 0x103f10 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00107a88(long param_1,undefined8 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  
  puVar3 = calloc(1,0x20);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = FUN_0010480c(param_1,1,"usbi_hotplug_notification","error allocating hotplug message");
    return uVar4;
  }
  *puVar3 = param_3;
  *(undefined8 *)(puVar3 + 2) = param_2;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c8));
  if ((*(long *)(param_1 + 0x1f8) == 0) && (*(long *)(param_1 + 0x228) == param_1 + 0x220)) {
    bVar1 = *(long *)(param_1 + 0x238) != param_1 + 0x230;
  }
  else {
    bVar1 = true;
  }
  lVar5 = *(long *)(param_1 + 0x220);
  *(long *)(puVar3 + 4) = lVar5;
  *(long *)(puVar3 + 6) = param_1 + 0x220;
  *(undefined4 **)(lVar5 + 8) = puVar3 + 4;
  *(undefined4 **)(param_1 + 0x220) = puVar3 + 4;
  if (!bVar1) {
    FUN_00104e4c(param_1);
  }
  uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c8));
  return (ulong)uVar2;
}

