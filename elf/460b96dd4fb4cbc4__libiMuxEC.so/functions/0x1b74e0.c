// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b74e0
// address: 0x1b74e0
// body: available
// range: 0x1b74e0-0x1b76cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b76a8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b76cc to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b74e0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 < 0x7d1) {
    lVar2 = param_1 + ((param_1 + -2000) / 100) * 0x10 + ((param_1 + -2000) / 400) * -0x10;
    if (param_1 < 0x7b3) {
      lVar2 = lVar2 + -8;
    }
  }
  else {
    lVar2 = param_1 + ((long)(param_1 - 0x7d1U) / 400) * -0x10 + ((param_1 - 0x7d1U) / 100) * 0x10;
  }
  lVar3 = lVar2;
  if ((param_1 == (param_1 / 100) * 100) && (lVar3 = lVar2 + 0xb, param_1 == (param_1 / 400) * 400))
  {
    lVar3 = lVar2;
  }
  lVar4 = param_1 + -1;
  lVar2 = lVar3;
  if ((lVar4 == (lVar4 / 100) * 100) && (lVar2 = lVar3 + 0x11, lVar4 == (lVar4 / 400) * 400)) {
    lVar2 = lVar3;
  }
  lVar2 = lVar2 % 0x1c;
  lVar3 = lVar2 + 0x1c;
  if (-1 < lVar2) {
    lVar3 = lVar2;
  }
  if (param_1 < 0x7b3) {
    iVar1 = *(int *)(&DAT_002e9f48 + lVar3 * 4);
  }
  else {
    if (param_1 < 0x7f6) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","libplist/src/time64.c",0x17d,"safe_year");
    }
    iVar1 = (int)*(short *)(&DAT_002e9fb8 + lVar3 * 2);
  }
  if (0x42 < iVar1 - 0x7b3U) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("safe_year <= MAX_SAFE_YEAR && safe_year >= MIN_SAFE_YEAR","libplist/src/time64.c"
                  ,0x182,"safe_year");
  }
  return;
}

