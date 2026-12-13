// 功能：功能未能确认；可见对 snd_pcm_open、snd_strerror 的调用。
// rea decompile_all
// name: AudioCapThread::alsa_audio_init
// address: 0x109524
// body: available
// range: 0x109524-0x1097b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_format": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DWARF original prototype: bool alsa_audio_init(AudioCapThread * this, char * pcm_name, uint ch,
   uint rate) */

bool __thiscall
AudioCapThread::alsa_audio_init(AudioCapThread *this,char *pcm_name,uint ch,uint rate)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  size_t __n;
  char *pcVar5;
  snd_pcm_hw_params_t *__s;
  snd_pcm_hw_params_t asStack_e0 [128];
  uint rate_local;
  uint ch_local;
  char *pcm_name_local;
  AudioCapThread *this_local;
  InputHWparams paramIn;
  size_t gBitsPerSample;
  int32_t err;
  
                    /* Unresolved local var: int32_t i@[???] */
  paramIn.format = SND_PCM_FORMAT_S16;
  paramIn.channels = ch;
  paramIn.rate = rate;
  iVar2 = snd_pcm_open(&this->mAlsaPcmHandle,pcm_name,1,0);
  if (iVar2 < 0) {
    uVar3 = snd_strerror(iVar2);
    sdk_log_tag_print(2,"audio_hal","(W) : ","snd_pcm_open error: %s",uVar3);
    bVar1 = false;
  }
  else {
    lVar4 = snd_pcm_hw_params_sizeof();
    this->gAlsaHWparams = asStack_e0 + (0x80 - (lVar4 + 0x1eU & 0xfffffffffffffff0));
    __s = this->gAlsaHWparams;
    __n = snd_pcm_hw_params_sizeof();
    memset(__s,0,__n);
    alsa_initHwParams(this,this->mAlsaPcmHandle,this->gAlsaHWparams,&paramIn);
    this->mAlsaChunkSize = 0x400;
    iVar2 = snd_pcm_format_physical_width(paramIn.format);
    this->mAlsaBitsPerFrame = (ulong)paramIn.channels * (long)iVar2;
    this->buf_size = (uint)(this->mAlsaChunkSize * this->mAlsaBitsPerFrame >> 3);
    pcVar5 = malloc((ulong)this->buf_size);
    this->buffer = pcVar5;
    if (this->buffer == (char *)0x0) {
      fprintf(_stderr,"Unable to allocate %d bytes\n",this->buf_size);
      free(this->buffer);
      alsa_pcm_exit(this,this->mAlsaPcmHandle,1);
      bVar1 = false;
    }
    else {
      pcVar5 = malloc((ulong)this->buf_size);
      this->buffer_zero = pcVar5;
      if (this->buffer_zero == (char *)0x0) {
        sdk_log_tag_print(2,"audio_hal","(W) : ","  buffer_zero fail size =%d==-----------",
                          this->buf_size);
      }
      else {
        memset(this->buffer_zero,0,(ulong)this->buf_size);
      }
      bVar1 = true;
    }
  }
  return bVar1;
}

