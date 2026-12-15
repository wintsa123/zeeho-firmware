// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_set_max
// address: 0x163224
// body: available
// range: 0x163224-0x163387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16328c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_hw_param_set_max
              (undefined8 param_1,undefined1 *param_2,int param_3,int param_4,undefined4 *param_5,
              undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_260 [608];
  
  puVar3 = param_2;
  if (param_3 == 1) {
LAB_00163298:
    memcpy(auStack_260,param_2,0x260);
  }
  else if (param_3 != 0) {
    if (param_3 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","pcm_params.c",0x20b,"snd1_pcm_hw_param_set_max");
    }
    puVar3 = auStack_260;
    goto LAB_00163298;
  }
  if (param_6 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_6;
  }
  iVar1 = _snd_pcm_hw_param_set_max(puVar3,param_4,*param_5,uVar2);
  if (-1 < iVar1) {
    if (((param_3 == 2) && (0xb < param_4 - 8U)) || (*(int *)(puVar3 + 0x200) == 0)) {
LAB_001632d0:
      iVar1 = snd1_pcm_hw_param_get_max(puVar3,param_4,param_5,param_6);
      return iVar1;
    }
    iVar1 = snd_pcm_hw_refine(param_1,puVar3);
    if (-1 < iVar1) {
      iVar1 = snd1_pcm_hw_param_empty(puVar3,param_4);
      if (iVar1 == 0) goto LAB_001632d0;
      iVar1 = -2;
    }
  }
  if (param_3 == 1) {
    memcpy(puVar3,auStack_260,0x260);
    FUN_001627b0(puVar3,"set_max",param_4,*param_5,iVar1);
  }
  return iVar1;
}

