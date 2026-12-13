// 功能：功能未能确认；可见对 _mcount、kbase_job_slot_ctx_priority_check_locked 的调用。
// rea decompile_all
// name: kbase_js_dep_resolved_submit
// address: 0x10cca8
// body: available
// range: 0x10cca8-0x10cdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool kbase_js_dep_resolved_submit(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  _mcount();
  iVar2 = FUN_0010c0e8(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_2 + 0xc0),
                       *(undefined4 *)(param_2 + 0xdc),param_2 + 0xe0);
  *(int *)(param_2 + 0x10c) = iVar2;
  lVar3 = (long)iVar2 * 0x18;
  if ((*(long *)(param_1 + lVar3 + 0x1fd60) == 0) && (*(long *)(param_1 + lVar3 + 0x1fda8) == 0)) {
    bVar1 = *(long *)(param_1 + lVar3 + 0x1fdf0) == 0;
  }
  else {
    bVar1 = false;
  }
  if (((*(uint *)(param_2 + 0x110) >> 7 & 1) == 0) &&
     ((*(long *)(param_2 + 0x128) == 0 ||
      ((*(uint *)(*(long *)(param_2 + 0x128) + 0x110) >> 9 & 1) == 0)))) {
    kbase_job_slot_ctx_priority_check_locked(param_1,param_2);
    FUN_0010bf70(param_1,param_2);
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 0x1000;
    return bVar1;
  }
  param_1 = param_1 + (long)*(int *)(param_2 + 0xe8) * 0x48 + (long)iVar2 * 0x18;
  plVar4 = *(long **)(param_1 + 0x1fd70);
  *(long *)(param_1 + 0x1fd70) = param_2 + 0x198;
  *(long *)(param_2 + 0x198) = param_1 + 0x1fd68;
  *(long **)(param_2 + 0x1a0) = plVar4;
  *plVar4 = param_2 + 0x198;
  *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 0x200;
  return false;
}

