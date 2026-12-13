// 功能：功能未能确认；可见对 snd_pcm_readi、snd_pcm_wait 的调用。
// rea decompile_all
// name: AudioCapThread::alsa_pcm_read
// address: 0x109170
// body: available
// range: 0x109170-0x1092bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: ssize_t alsa_pcm_read(AudioCapThread * this, snd_pcm_t * handle, char *
   data, size_t chunk_size) */

ssize_t __thiscall
AudioCapThread::alsa_pcm_read(AudioCapThread *this,snd_pcm_t *handle,char *data,size_t chunk_size)

{
  ulong uVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  size_t chunk_size_local;
  char *data_local;
  snd_pcm_t *handle_local;
  AudioCapThread *this_local;
  ssize_t r;
  size_t count;
  size_t result;
  
  result = 0;
  data_local = data;
  count = chunk_size;
  do {
    if (count == 0) {
LAB_0010929c:
      if (result == chunk_size) {
        sVar3 = 0;
      }
      else {
        sVar3 = -1;
      }
      return sVar3;
    }
    uVar1 = snd_pcm_readi(handle,data_local,count);
    if ((uVar1 == 0xfffffffffffffff5) || ((-1 < (long)uVar1 && (uVar1 < count)))) {
      snd_pcm_wait(handle,100);
    }
    else if ((long)uVar1 < 0) {
      uVar2 = snd_strerror(uVar1);
      sdk_log_tag_print(2,"audio_hal","(W) : ","alsa_pcm_read error: %s\n",uVar2);
      alsa_recovery(this,handle,(int32_t)uVar1);
      goto LAB_0010929c;
    }
    if (0 < (long)uVar1) {
      result = result + uVar1;
      count = count - uVar1;
      data_local = data_local + (this->mAlsaBitsPerFrame * uVar1 >> 3);
    }
  } while( true );
}

