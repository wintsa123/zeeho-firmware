// 功能：功能未能确认；可见对 _mcount、kbase_region_tracker_find_region_enclosing_address 的调用。
// rea decompile_all
// name: kbase_sticky_resource_release
// address: 0x104910
// body: available
// range: 0x104910-0x1049e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_sticky_resource_release(long param_1,long *param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  
  _mcount();
  if (param_2 == (long *)0x0) {
    param_2 = *(long **)(param_1 + 0x208b8);
    if (param_2 == (long *)(param_1 + 0x208b8)) {
      return 0;
    }
    lVar3 = param_2[3];
    while (param_3 != lVar3) {
      param_2 = (long *)*param_2;
      if (param_2 == (long *)(param_1 + 0x208b8)) {
        return 0;
      }
      lVar3 = param_2[3];
    }
    if (param_2 == (long *)0x0) {
      return 0;
    }
  }
  uVar2 = kbase_region_tracker_find_region_enclosing_address(param_1,param_2[3]);
  kbase_unmap_external_resource(param_1,uVar2,param_2[2]);
  lVar3 = *param_2;
  plVar1 = (long *)param_2[1];
  *(long **)(lVar3 + 8) = plVar1;
  *plVar1 = lVar3;
  *param_2 = (long)&DAT_dead000000000100;
  param_2[1] = (long)&DAT_dead000000000200;
  kfree(param_2);
  return 1;
}

