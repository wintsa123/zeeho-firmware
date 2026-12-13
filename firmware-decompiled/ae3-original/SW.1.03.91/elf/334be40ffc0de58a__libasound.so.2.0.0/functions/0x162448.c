// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_never_eq
// address: 0x162448
// body: available
// range: 0x162448-0x162533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162520 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool snd1_pcm_hw_param_never_eq(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if ((int)param_2 < 3) {
    uVar4 = -(param_2 >> 0x1f & 1) & 0xffffffe000000000 | (param_2 & 0xffffffff) << 5;
    param_1 = param_1 + uVar4;
    param_3 = param_3 + uVar4;
    if ((*(uint *)(param_1 + 4) & *(uint *)(param_3 + 4)) == 0) {
      return (*(uint *)(param_1 + 8) & *(uint *)(param_3 + 8)) == 0;
    }
    return false;
  }
  uVar3 = (int)param_2 - 8;
  if (0xb < uVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","pcm_params.c",0x426,"snd1_pcm_hw_param_never_eq");
  }
  lVar6 = (long)(int)uVar3 * 0xc;
  lVar5 = param_1 + lVar6;
  uVar1 = *(uint *)(lVar5 + 0x108);
  uVar2 = *(uint *)(param_3 + lVar6 + 0x104);
  if ((uVar2 <= uVar1) && ((uVar1 != uVar2 || ((*(byte *)(lVar5 + 0x10c) & 3) == 0)))) {
    lVar5 = (long)(int)uVar3 * 0xc;
    param_1 = param_1 + lVar5;
    param_3 = param_3 + lVar5;
    uVar3 = *(uint *)(param_1 + 0x104);
    uVar1 = *(uint *)(param_3 + 0x108);
    if (uVar3 <= uVar1) {
      if (uVar3 != uVar1) {
        return false;
      }
      if ((*(byte *)(param_1 + 0x10c) & 1) == 0) {
        return (bool)(*(byte *)(param_3 + 0x10c) >> 1 & 1);
      }
    }
  }
  return true;
}

