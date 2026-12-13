// 功能：功能未能确认；可见对 close、open64 的调用。
// rea decompile_all
// name: FUN_00485f60
// address: 0x485f60
// body: available
// range: 0x485f60-0x48604f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x485fdc to 0x405fe0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00485f60(uint param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  if ((param_1 & 1) != 0) {
    FUN_00409138(&DAT_004a83e8);
  }
  if ((param_1 >> 1 & 1) != 0) {
    close(0);
    close(1);
    close(2);
  }
  uVar1 = open64("/dev/null",2);
  uVar3 = (ulong)uVar1;
  uVar4 = uVar3;
  if (-1 < (int)uVar1) goto LAB_00485fc4;
  uVar3 = FUN_00408ca4(&DAT_004a83e8,0);
  while( true ) {
    uVar4 = uVar3 & 0xffffffff;
LAB_00485fc4:
    uVar1 = (uint)uVar4;
    if (1 < uVar1) break;
    uVar1 = dup(uVar1);
    uVar3 = (ulong)uVar1;
  }
  if ((param_1 >> 3 & 1) == 0) {
    iVar2 = FUN_0040954c();
    if (iVar2 == 0) {
      setsid();
      dup2(uVar1,0);
      dup2(uVar1,1);
      uVar1 = dup2(uVar1,2);
      uVar3 = (ulong)uVar1;
      if (((param_1 >> 4 & 1) == 0) || (uVar3 = FUN_0040954c(uVar3), (int)uVar3 == 0))
      goto LAB_00486020;
    }
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
LAB_00486020:
  while( true ) {
    iVar2 = (int)uVar4;
    if (iVar2 < 3) {
      return uVar3;
    }
    uVar1 = close(iVar2);
    uVar3 = (ulong)uVar1;
    if ((param_1 & 4) == 0) break;
    uVar4 = (ulong)(iVar2 - 1);
  }
  return uVar3;
}

