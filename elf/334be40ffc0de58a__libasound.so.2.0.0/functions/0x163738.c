// 功能：功能未能确认；可见对 __assert_fail、snd1_interval_refine_first 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_set_first
// address: 0x163738
// body: available
// range: 0x163738-0x163867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1637e8 to 0x134590 snd1_pcm_hw_param_get (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x163848 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd1_pcm_hw_param_set_first
          (undefined8 param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if ((int)param_3 < 3) {
    lVar1 = param_2 + (long)(int)param_3 * 0x20 + 4;
    iVar3 = FUN_00160efc(lVar1);
    if (iVar3 != 0) {
      return 0xfffffffe;
    }
    iVar3 = FUN_00161350(lVar1);
    if (iVar3 != 0) goto LAB_001637c0;
    uVar4 = FUN_0016170c(lVar1);
    FUN_001616ac(lVar1,uVar4);
  }
  else {
    if (0xb < param_3 - 8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","pcm_params.c",0x140,"_snd_pcm_hw_param_set_first");
    }
    uVar5 = snd1_interval_refine_first(param_2 + (long)(int)(param_3 - 8) * 0xc + 0x104);
    if ((int)uVar5 < 1) {
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      goto LAB_001637c0;
    }
  }
  uVar2 = 1 << (ulong)(param_3 & 0x1f);
  *(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | uVar2;
  *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) | uVar2;
LAB_001637c0:
  if ((*(int *)(param_2 + 0x200) == 0) ||
     (uVar5 = snd_pcm_hw_refine(param_1,param_2), -1 < (int)uVar5)) {
    uVar5 = snd1_pcm_hw_param_get(param_2,param_3,param_4,param_5);
    return uVar5;
  }
  return uVar5;
}

