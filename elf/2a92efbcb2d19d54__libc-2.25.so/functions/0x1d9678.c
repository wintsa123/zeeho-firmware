// 功能：功能未能确认；可见对 CallSupervisor、__fortify_fail 的调用。
// rea decompile_all
// name: FUN_001d9678
// address: 0x1d9678
// body: available
// range: 0x1d9678-0x1d96f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d96e8 to 0x1d9788 __fortify_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_001d9678(undefined8 param_1,long param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined1 **ppuVar2;
  undefined1 auStack_b0 [128];
  undefined1 *local_18;
  int local_10;
  undefined1 **local_8;
  
  if ((undefined1 *)(*(ulong *)(param_2 + 0x68) ^ ___pointer_chk_guard) <= auStack_b0 + 0x80) {
    param_1 = 0x84;
    CallSupervisor(0);
    ppuVar2 = &local_18;
    if (((local_10 != 1) || (auStack_b0 + 0x80 < local_18)) ||
       (ppuVar2 = local_8, local_18 + (long)local_8 <= auStack_b0 + 0x80)) {
                    /* WARNING: Subroutine does not return */
      __fortify_fail("longjmp causes uninitialized stack frame",ppuVar2);
    }
  }
  uVar1 = FUN_00130fd0(param_1,param_2,param_3);
  if (0x3ff < uVar1) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  return (long)uVar1 >> 6;
}

