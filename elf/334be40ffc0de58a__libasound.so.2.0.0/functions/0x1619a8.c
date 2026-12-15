// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_get_min
// address: 0x1619a8
// body: available
// range: 0x1619a8-0x161abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1619f8 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd1_pcm_hw_param_get_min(long param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char *__assertion;
  uint uVar4;
  long lVar5;
  
  if (param_2 < 3) {
    lVar5 = param_1 + (long)param_2 * 0x20 + 4;
    iVar2 = FUN_00160efc(lVar5);
    if (iVar2 != 0) {
      __assertion = "!snd_mask_empty(m)";
      uVar4 = 0xa2;
      goto LAB_001619f8;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
    }
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0016170c(lVar5);
    goto LAB_00161a10;
  }
  uVar4 = param_2 - 8;
  if (0xb < uVar4) {
LAB_00161a88:
    __assertion = "0";
    uVar4 = 0xb1;
LAB_001619f8:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"pcm_params.c",uVar4,"snd1_pcm_hw_param_get_min");
  }
  lVar5 = param_1 + (long)(int)uVar4 * 0xc;
  bVar1 = *(byte *)(lVar5 + 0x10c);
  if ((bVar1 >> 3 & 1) != 0) {
    __assertion = "!snd_interval_empty(i)";
    uVar4 = 0xaa;
    goto LAB_001619f8;
  }
  if (param_4 == (uint *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    *param_4 = bVar1 & 1;
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    if ((*(byte *)(lVar5 + 0x10c) >> 3 & 1) != 0) {
      FUN_00137c74();
      goto LAB_00161a88;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + (long)(int)uVar4 * 0xc + 0x104);
LAB_00161a10:
  *param_3 = uVar3;
  return 0;
}

