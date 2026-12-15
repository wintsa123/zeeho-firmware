// 功能：功能未能确认；可见对 _mcount、rb_replace_node 的调用。
// rea decompile_all
// name: FUN_001016d8
// address: 0x1016d8
// body: available
// range: 0x1016d8-0x1017ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001016d8(long param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  _mcount();
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(long *)(param_1 + 0x30) = param_3;
  *(long *)(param_1 + 0x38) = param_4;
  lVar2 = *(long *)(param_2 + 0x30);
  if (param_3 == lVar2) {
    if (param_4 == *(long *)(param_2 + 0x38)) {
      rb_replace_node(param_2,param_1,uVar1);
      kfree(param_2);
      uVar1 = 0;
    }
    else {
      *(long *)(param_2 + 0x30) = param_3 + param_4;
      *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) - param_4;
      FUN_00100780(param_1);
      uVar1 = 0;
    }
  }
  else {
    if (lVar2 + *(long *)(param_2 + 0x38) == param_3 + param_4) {
      *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) - param_4;
      FUN_00100780(param_1);
      return 0;
    }
    lVar2 = kbase_alloc_free_region
                      (uVar1,lVar2,param_3 - lVar2,(uint)*(undefined8 *)(param_2 + 0x48) & 0x1800);
    if (lVar2 == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      lVar2 = *(long *)(lVar2 + 0x38);
      *(long *)(param_2 + 0x30) = param_3 + param_4;
      *(long *)(param_2 + 0x38) = (*(long *)(param_2 + 0x38) - lVar2) - param_4;
      FUN_00100780();
      FUN_00100780(param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}

