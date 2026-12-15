// 功能：功能未能确认；可见对 snd1_pcm_hw_param_get_mask、snd_pcm_access_mask_any 的调用。
// rea decompile_all
// name: FUN_0017dd44
// address: 0x17dd44
// body: available
// range: 0x17dd44-0x17de0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017dd44(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auStack_20 [32];
  
  uVar3 = snd1_pcm_hw_param_get_mask(param_3,0);
  snd_pcm_access_mask_any(auStack_20);
  snd_pcm_access_mask_reset(auStack_20,0);
  iVar1 = snd_pcm_access_mask_test(uVar3,1);
  if (iVar1 == 0) {
    snd_pcm_access_mask_reset(auStack_20,1);
  }
  iVar1 = snd_pcm_access_mask_test(uVar3,2);
  if ((iVar1 == 0) && (iVar1 = snd_pcm_access_mask_test(uVar3,0), iVar1 == 0)) {
    snd_pcm_access_mask_reset(auStack_20,2);
  }
  uVar4 = _snd_pcm_hw_param_set_mask(param_2,0,auStack_20);
  if (-1 < (int)uVar4) {
    uVar2 = _snd_pcm_hw_params_refine(param_2,0x3b806,param_3);
    if (0 < (int)uVar2) {
      uVar2 = 0;
    }
    uVar4 = (ulong)uVar2;
  }
  return uVar4;
}

