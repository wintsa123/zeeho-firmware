// 功能：功能未能确认；可见对 snd1_pcm_linear_get_index、snd1_pcm_linear_put_index 的调用。
// rea decompile_all
// name: FUN_001748b4
// address: 0x1748b4
// body: available
// range: 0x1748b4-0x17499b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001748b4(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  code *pcVar7;
  
  uVar5 = snd1_pcm_linear_get_index(*param_2,2);
  iVar2 = param_2[6];
  *param_1 = uVar5;
  uVar5 = snd1_pcm_linear_put_index(2,iVar2);
  iVar2 = *param_2;
  uVar1 = param_2[1];
  iVar3 = param_2[6];
  param_1[1] = uVar5;
  uVar4 = param_2[7];
  if (uVar1 < uVar4) {
    if ((iVar2 == iVar3) && (iVar2 == 2)) {
      pcVar7 = FUN_00174cfc;
    }
    else {
      pcVar7 = FUN_00175414;
    }
  }
  else if ((iVar2 == iVar3) && (iVar2 == 2)) {
    pcVar7 = FUN_00174b68;
  }
  else {
    pcVar7 = FUN_00174eb0;
  }
  *(code **)(param_1 + 8) = pcVar7;
  uVar5 = 0;
  if ((ulong)uVar1 != 0) {
    uVar5 = (undefined4)(((ulong)(uVar1 >> 1) + (ulong)uVar4 * 0x80000) / (ulong)uVar1);
  }
  param_1[2] = uVar5;
  param_1[4] = param_2[0xc];
  free(*(void **)(param_1 + 6));
  pvVar6 = malloc((ulong)(uint)param_1[4] << 1);
  *(void **)(param_1 + 6) = pvVar6;
  uVar5 = 0xfffffff4;
  if (pvVar6 != (void *)0x0) {
    uVar5 = 0;
  }
  return uVar5;
}

