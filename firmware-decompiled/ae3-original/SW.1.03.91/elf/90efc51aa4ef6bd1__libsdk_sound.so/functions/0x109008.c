// 功能：功能未能确认；可见对 snd_pcm_prepare、snd_strerror 的调用。
// rea decompile_all
// name: AudioCapThread::alsa_recovery
// address: 0x109008
// body: available
// range: 0x109008-0x10916f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t alsa_recovery(AudioCapThread * this, snd_pcm_t * handle,
   int32_t err) */

int32_t __thiscall AudioCapThread::alsa_recovery(AudioCapThread *this,snd_pcm_t *handle,int32_t err)

{
  int iVar1;
  undefined8 uVar2;
  int32_t err_local;
  snd_pcm_t *handle_local;
  AudioCapThread *this_local;
  
  if (err == -0x20) {
    iVar1 = snd_pcm_prepare(handle);
    if (iVar1 < 0) {
      uVar2 = snd_strerror(iVar1);
      sdk_log_tag_print(2,"audio_hal","(W) : ","Can\'t recovery from underrun, prepare failed: %s\n"
                        ,uVar2);
    }
    err = 0;
  }
  else if (err == -0x56) {
    while( true ) {
      iVar1 = snd_pcm_resume(handle);
      if (iVar1 != -0xb) break;
      sleep(1);
    }
    if (iVar1 < 0) {
      iVar1 = snd_pcm_prepare(handle);
      if (iVar1 < 0) {
        uVar2 = snd_strerror(iVar1);
        sdk_log_tag_print(2,"audio_hal","(W) : ",
                          "Can\'t recovery from suspend, prepare failed: %s\n",uVar2);
      }
    }
    err = 0;
  }
  else {
    uVar2 = snd_strerror(err);
    sdk_log_tag_print(2,"audio_hal","(W) : ","alsa_recovery snd_pcm_prepare() return %s\n",uVar2);
  }
  return err;
}

