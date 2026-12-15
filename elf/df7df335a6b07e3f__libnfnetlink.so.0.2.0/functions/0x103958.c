// 功能：功能未能确认；可见对 __assert_fail、nfnl_recv 的调用。
// rea decompile_all
// name: nfnl_catch
// address: 0x103958
// body: available
// range: 0x103958-0x103a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103990 to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int nfnl_catch(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_b0 [128];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("h","libnfnetlink.c",0x5f5,"nfnl_catch");
  }
  do {
    while( true ) {
      lVar1 = -((ulong)*(uint *)(param_1 + 0x28) + 0x1e & 0x1fffffff0);
      iVar2 = nfnl_recv(param_1,auStack_b0 + lVar1 + 0x80);
      if (iVar2 == -1) break;
      iVar2 = nfnl_process(param_1,auStack_b0 + lVar1 + 0x80,(long)iVar2);
      if (iVar2 < 1) {
        return iVar2;
      }
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  return -1;
}

