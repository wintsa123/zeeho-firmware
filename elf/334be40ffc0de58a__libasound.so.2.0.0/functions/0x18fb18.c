// 功能：功能未能确认；可见对 snd1_pcm_hw_params_slave、snd_pcm_hw_params_get_format 的调用。
// rea decompile_all
// name: FUN_0018fb18
// address: 0x18fb18
// body: available
// range: 0x18fb18-0x18fc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018fb18(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  int local_4;
  
  lVar6 = *(long *)(param_1 + 0x1b0);
  uVar4 = snd1_pcm_hw_params_slave
                    (param_1,param_2,FUN_0018fc54,FUN_0018fcf0,FUN_0018fc28,
                     snd1_pcm_generic_hw_params);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  uVar4 = snd_pcm_hw_params_get_format(param_2,&local_4);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(lVar6 + 0x58);
  *(int *)(lVar6 + 0x5c) = local_4;
  if (iVar1 == 0) {
    if (iVar2 - 0x12U < 2) {
      uVar3 = snd1_pcm_linear_get_index(local_4,10);
      *(undefined4 *)(lVar6 + 0x48) = uVar3;
      pcVar5 = FUN_0018fe44;
LAB_0018fba4:
      *(code **)(lVar6 + 0x50) = pcVar5;
      local_4 = *(int *)(lVar6 + 0x58);
      goto LAB_0018fbac;
    }
    uVar3 = snd1_pcm_linear_put_index(10,iVar2);
    *(undefined4 *)(lVar6 + 0x48) = uVar3;
    pcVar5 = FUN_001901e4;
  }
  else {
    if (iVar2 - 0x12U < 2) {
      uVar3 = snd1_pcm_linear_put_index(10,local_4);
      *(undefined4 *)(lVar6 + 0x48) = uVar3;
      pcVar5 = FUN_001901e4;
      goto LAB_0018fba4;
    }
    uVar3 = snd1_pcm_linear_get_index(iVar2,10);
    *(undefined4 *)(lVar6 + 0x48) = uVar3;
    pcVar5 = FUN_0018fe44;
  }
  *(code **)(lVar6 + 0x50) = pcVar5;
LAB_0018fbac:
  *(uint *)(lVar6 + 0x7c) = (uint)(local_4 != 0x12);
  return 0;
}

