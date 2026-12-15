// 功能：构造 AudioCapThread 对象。
// rea decompile_all
// name: AudioCapThread::AudioCapThread
// address: 0x1099bc
// body: available
// range: 0x1099bc-0x109b0f inclusive
// range: 0x109b4c-0x109b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void AudioCapThread(AudioCapThread * this, int __in_chrg, void * *
   __vtt_parm, int32_t device, int32_t card) */

void __thiscall
AudioCapThread::AudioCapThread
          (AudioCapThread *this,int __in_chrg,void **__vtt_parm,int32_t device,int32_t card)

{
  int32_t card_local;
  int32_t device_local;
  AudioCapThread *this_local;
  int32_t i;
  
  android::RefBase::RefBase((RefBase *)&this->field_0x150);
                    /* try { // try from 001099fc to 001099ff has its CatchHandler @ 00109b34 */
  android::Thread::Thread(&this->super_Thread,true);
  *(undefined ***)this = &PTR__AudioCapThread_0011ca80;
  *(undefined ***)&this->field_0x150 = &PTR__AudioCapThread_0011cae8;
  this->mRequestExit = false;
  this->mNewCbCnt = 0;
  this->refCnt = 0;
  this->buffer = (char *)0x0;
  this->buffer_zero = (char *)0x0;
  this->mCurFrameTimestamp = 0;
  for (i = 0; i < 4; i = i + 1) {
    this->AudioSrc[i].mDataCb = (audiodata_callback)0x0;
    this->AudioSrc[i].mUsrDat = (void *)0x0;
    this->AudioSrc[i].cbStat = 0;
    this->AudioSrc[i].isUsed = 0;
  }
  pthread_mutex_init((pthread_mutex_t *)&this->mAudioCapMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mAudioCapCond,(pthread_condattr_t *)0x0);
  this->mAudioCapThreadState = AUDIO_CAP_STATE_NULL;
                    /* try { // try from 00109b08 to 00109b0b has its CatchHandler @ 00109b10 */
  startThread(this);
  return;
}

