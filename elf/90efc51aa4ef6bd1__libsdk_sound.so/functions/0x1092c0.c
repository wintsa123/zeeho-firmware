// 功能：功能未能确认；可见对 snd_pcm_hw_params_any、sdk_log_tag_print 的调用。
// rea decompile_all
// name: AudioCapThread::alsa_initHwParams
// address: 0x1092c0
// body: available
// range: 0x1092c0-0x109523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_format": Some values do not have unique names */
/* DWARF original prototype: void alsa_initHwParams(AudioCapThread * this, snd_pcm_t * handle,
   snd_pcm_hw_params_t * params, InputHWparams * pInputParam) */

void __thiscall
AudioCapThread::alsa_initHwParams
          (AudioCapThread *this,snd_pcm_t *handle,snd_pcm_hw_params_t *params,
          InputHWparams *pInputParam)

{
  int iVar1;
  InputHWparams *pInputParam_local;
  snd_pcm_hw_params_t *params_local;
  snd_pcm_t *handle_local;
  AudioCapThread *this_local;
  int32_t err;
  
  iVar1 = snd_pcm_hw_params_any(handle,params);
  if (iVar1 < 0) {
    sdk_log_tag_print(2,"audio_hal","(W) : ",
                      "Broken configuration for this PCM: no configurations available\n");
    alsa_pcm_exit(this,handle,1);
  }
  iVar1 = snd_pcm_hw_params_set_access(handle,params,3);
  if (iVar1 < 0) {
    sdk_log_tag_print(2,"audio_hal","(W) : ","Access type not available\n");
    alsa_pcm_exit(this,handle,1);
  }
  iVar1 = snd_pcm_hw_params_set_format(handle,params,pInputParam->format);
  if (iVar1 < 0) {
    sdk_log_tag_print(2,"audio_hal","(W) : ","Sample format non available\n");
    alsa_pcm_exit(this,handle,1);
  }
  iVar1 = snd_pcm_hw_params_set_channels(handle,params,pInputParam->channels);
  if (iVar1 < 0) {
    sdk_log_tag_print(2,"audio_hal","(W) : ","Channels count non available\n");
    alsa_pcm_exit(this,handle,1);
  }
  iVar1 = snd_pcm_hw_params_set_rate_near(handle,params,&pInputParam->rate,0);
  if (iVar1 < 0) {
    sdk_log_tag_print(2,"audio_hal","(W) : ","snd_pcm_hw_params_set_rate_near error\n");
    alsa_pcm_exit(this,handle,1);
  }
  iVar1 = snd_pcm_hw_params(handle,params);
  if (iVar1 < 0) {
    sdk_log_tag_print(2,"audio_hal","(W) : ","Unable to install hw params:\n");
    alsa_pcm_exit(this,handle,1);
  }
  return;
}

