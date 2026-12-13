// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001aa580
// address: 0x1aa580
// body: available
// range: 0x1aa580-0x1aa627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aa624 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001aa580(uint *param_1,undefined4 *param_2,ulong param_3,void *param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar3 = *param_1 - 1;
  *param_1 = uVar3;
  if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("num >= 0","regexec.c",0x55f,"pop_fail_stack");
  }
  uVar5 = -(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5;
  lVar4 = *(long *)(param_1 + 2);
  *param_2 = *(undefined4 *)(lVar4 + uVar5);
  memcpy(param_4,*(void **)(lVar4 + uVar5 + 8),
         -(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3);
  free((void *)param_5[1]);
  free(*(void **)(*(long *)(param_1 + 2) + uVar5 + 8));
  lVar4 = *(long *)(param_1 + 2) + uVar5;
  uVar1 = *(undefined8 *)(lVar4 + 0x18);
  uVar2 = *(undefined4 *)(lVar4 + 4);
  *param_5 = *(undefined8 *)(lVar4 + 0x10);
  param_5[1] = uVar1;
  return uVar2;
}

