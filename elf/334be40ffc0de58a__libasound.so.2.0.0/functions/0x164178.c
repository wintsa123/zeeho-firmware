// 功能：功能未能确认；可见对 snd_pcm_hw_params_any、snd_pcm_hw_params_set_access 的调用。
// rea decompile_all
// name: FUN_00164178
// address: 0x164178
// body: available
// range: 0x164178-0x1642eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00164178(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,int *param_7,int *param_8,undefined4 param_9)

{
  uint uVar1;
  ulong uVar2;
  int local_4;
  
  uVar2 = snd_pcm_hw_params_any();
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = snd_pcm_hw_params_set_access(param_1,param_2,param_9);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = snd_pcm_hw_params_set_format(param_1,param_2,param_5);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if ((param_6 != 0) &&
     (uVar2 = snd_pcm_hw_params_set_subformat(param_1,param_2,param_6), (int)uVar2 < 0)) {
    return uVar2;
  }
  uVar2 = snd_pcm_hw_params_set_channels(param_1,param_2,param_4);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = snd_pcm_hw_params_set_rate_near(param_1,param_2,param_3,0);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = snd_pcm_hw_params_set_buffer_time_near(param_1,param_2,param_7,0);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if ((param_8 == (int *)0x0) || (*param_8 == 0)) {
    local_4 = 3;
    uVar2 = snd_pcm_hw_params_set_periods_near(param_1,param_2,&local_4,0);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (local_4 == 1) {
      return 0xffffffea;
    }
    if ((param_8 != (int *)0x0) &&
       (uVar2 = snd_pcm_hw_params_get_period_time(param_2,param_8,0), (int)uVar2 < 0)) {
      return uVar2;
    }
  }
  else {
    uVar2 = snd_pcm_hw_params_set_period_time(param_1,param_2,*param_8,0);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (*param_7 == *param_8) {
      return 0xffffffea;
    }
  }
  uVar1 = snd_pcm_hw_params(param_1,param_2);
  if (0 < (int)uVar1) {
    uVar1 = 0;
  }
  return (ulong)uVar1;
}

