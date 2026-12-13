// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001246f8
// address: 0x1246f8
// body: available
// range: 0x1246f8-0x1247c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124760 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001246f8(short param_1,undefined2 *param_2,short *param_3)

{
  short sVar1;
  uint uVar2;
  char *__assertion;
  int iVar3;
  
  iVar3 = ((int)param_1 >> 3) + -1;
  if (param_1 < 0x10) {
    iVar3 = 0;
  }
  uVar2 = (uint)(short)(param_1 + (short)iVar3 * -8);
  if (uVar2 == 0) {
    sVar1 = 7;
    iVar3 = -4;
  }
  else {
    for (; (int)uVar2 < 8; uVar2 = (int)(short)(uVar2 << 1) | 1) {
      iVar3 = (int)(short)((short)iVar3 + -1);
    }
    sVar1 = (short)uVar2 + -8;
  }
  if ((iVar3 + 4U & 0xffff) < 0xb) {
    if (sVar1 < 8) {
      *param_2 = (short)iVar3;
      *param_3 = sVar1;
      return;
    }
    __assertion = "mant >= 0 && mant <= 7";
    uVar2 = 0xef;
  }
  else {
    __assertion = "expon >= -4 && expon <= 6";
    uVar2 = 0xee;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"GSM610/rpe.c",uVar2,"APCM_quantization_xmaxc_to_exp_mant");
}

