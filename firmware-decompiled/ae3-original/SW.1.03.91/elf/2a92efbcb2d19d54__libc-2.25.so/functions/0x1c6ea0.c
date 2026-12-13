// 功能：功能未能确认；可见调用方 twalk。
// rea decompile_all
// name: FUN_001c6ea0
// address: 0x1c6ea0
// body: available
// range: 0x1c6ea0-0x1c6f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c6ea0(long param_1,code *UNRECOVERED_JUMPTABLE_00,int param_3)

{
  ulong uVar1;
  long lVar2;
  
  if (((*(ulong *)(param_1 + 8) & 0xfffffffffffffffe) == 0) && (*(long *)(param_1 + 0x10) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x001c6f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,3);
    return;
  }
  (*UNRECOVERED_JUMPTABLE_00)(param_1,0,param_3);
  uVar1 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffe;
  if (uVar1 == 0) {
    (*UNRECOVERED_JUMPTABLE_00)(param_1,1,param_3);
    lVar2 = *(long *)(param_1 + 0x10);
  }
  else {
    FUN_001c6ea0(uVar1,UNRECOVERED_JUMPTABLE_00,param_3 + 1);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,1,param_3);
    lVar2 = *(long *)(param_1 + 0x10);
  }
  if (lVar2 != 0) {
    FUN_001c6ea0(lVar2,UNRECOVERED_JUMPTABLE_00,param_3 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,2,param_3);
  return;
}

