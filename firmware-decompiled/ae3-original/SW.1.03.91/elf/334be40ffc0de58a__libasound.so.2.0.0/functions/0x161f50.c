// 功能：功能未能确认；可见对 __assert_fail、snd1_interval_refine_min 的调用。
// rea decompile_all
// name: _snd_pcm_hw_param_set_minmax
// address: 0x161f50
// body: available
// range: 0x161f50-0x1620df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1620b4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _snd_pcm_hw_param_set_minmax
               (long param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar3 = 0;
  if (param_4 != 0) {
    if (param_4 < 1) {
      if (param_3 == 0) {
        iVar3 = 0;
        goto LAB_00161f98;
      }
      param_3 = param_3 + -1;
    }
    iVar3 = 1;
  }
LAB_00161f98:
  if (param_6 == 0) {
    uVar6 = 0;
    if (2 < (int)param_2) goto LAB_00162050;
    lVar4 = param_1 + (long)(int)param_2 * 0x20 + 4;
    iVar5 = 0;
LAB_00161ff8:
    uVar1 = FUN_001617bc(lVar4,iVar3 + param_3);
    if ((int)uVar1 < 0) {
      uVar2 = uVar1;
      goto LAB_00161fc8;
    }
    uVar2 = FUN_00161598(lVar4,param_5 - iVar5);
    if ((int)uVar2 < 0) goto LAB_00161fc8;
    uVar1 = uVar1 | uVar2;
  }
  else {
    param_5 = param_5 - ((int)~param_6 >> 0x1f);
    if ((int)param_2 < 3) {
      lVar4 = param_1 + (long)(int)param_2 * 0x20 + 4;
      if (param_5 == 0) {
        FUN_00160f1c(lVar4);
        uVar2 = 0xffffffea;
        goto LAB_00161fc8;
      }
      iVar5 = 1;
      goto LAB_00161ff8;
    }
    uVar6 = 1;
LAB_00162050:
    if (0xb < param_2 - 8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","pcm_params.c",0x25b,"_snd_pcm_hw_param_set_minmax");
    }
    lVar4 = param_1 + (long)(int)(param_2 - 8) * 0xc + 0x104;
    uVar1 = snd1_interval_refine_min(lVar4);
    uVar2 = uVar1;
    if (((int)uVar1 < 0) || (uVar2 = snd1_interval_refine_max(lVar4,param_5,uVar6), (int)uVar2 < 0))
    goto LAB_00161fc8;
    uVar1 = uVar1 | uVar2;
  }
  uVar2 = (uint)(uVar1 != 0);
  if (uVar1 == 0) {
    return uVar2;
  }
LAB_00161fc8:
  uVar1 = 1 << (ulong)(param_2 & 0x1f);
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | uVar1;
  *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) | uVar1;
  return uVar2;
}

