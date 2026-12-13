// 功能：功能未能确认；可见对 fputs、abort 的调用。
// rea decompile_all
// name: __gmpz_realloc2
// address: 0x11bb94
// body: available
// range: 0x11bb94-0x11bc37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bbdc to 0x10b3f0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __gmpz_realloc2(int *param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar1 = (param_2 - (ulong)(param_2 != 0) >> 6) + 1;
  if (0x7fffffff < uVar1) {
    fputs("gmp: overflow in mpz type\n",_stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = (*(code *)__gmp_reallocate_func)
                    (*(undefined8 *)(param_1 + 2),(long)*param_1 << 3,uVar1 * 8);
  *(undefined8 *)(param_1 + 2) = uVar4;
  iVar2 = param_1[1];
  *param_1 = (int)uVar1;
  iVar3 = -iVar2;
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  if ((long)uVar1 < (long)iVar3) {
    param_1[1] = 0;
  }
  return;
}

