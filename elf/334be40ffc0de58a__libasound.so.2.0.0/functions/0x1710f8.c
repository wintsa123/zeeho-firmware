// 功能：功能未能确认；可见对 snd1_pcm_hw_params_slave、snd_pcm_hw_params_get_format 的调用。
// rea decompile_all
// name: FUN_001710f8
// address: 0x1710f8
// body: available
// range: 0x1710f8-0x171203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1711bc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001710f8(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  code *pcVar5;
  void *pvVar6;
  long *plVar7;
  int local_4;
  
  plVar7 = *(long **)(param_1 + 0x1b0);
  uVar4 = snd1_pcm_hw_params_slave
                    (param_1,param_2,FUN_00171230,FUN_00171734,FUN_00171204,
                     snd1_pcm_generic_hw_params);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  uVar4 = snd_pcm_hw_params_get_format(param_2,&local_4);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  iVar1 = (int)plVar7[0xb];
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar1 != 0x16) {
LAB_00171180:
      uVar2 = snd1_pcm_linear_put_index(2,iVar1);
      *(undefined4 *)(plVar7 + 9) = uVar2;
      pcVar5 = snd1_pcm_adpcm_decode;
      goto LAB_00171194;
    }
    iVar1 = local_4;
  }
  else if (iVar1 == 0x16) {
    iVar1 = local_4;
    goto LAB_00171180;
  }
  uVar2 = snd1_pcm_linear_get_index(iVar1,2);
  *(undefined4 *)(plVar7 + 9) = uVar2;
  pcVar5 = snd1_pcm_adpcm_encode;
LAB_00171194:
  plVar7[10] = (long)pcVar5;
  if (plVar7[0xc] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!adpcm->states","pcm_adpcm.c",0x1ba,"snd_pcm_adpcm_hw_params");
  }
  pvVar6 = malloc((ulong)*(uint *)(*plVar7 + 0x40) << 3);
  plVar7[0xc] = (long)pvVar6;
  uVar3 = 0;
  if (pvVar6 == (void *)0x0) {
    uVar3 = 0xfffffff4;
  }
  return (ulong)uVar3;
}

