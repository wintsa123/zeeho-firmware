// 功能：析构 AutAudioEnc 对象。
// rea decompile_all
// name: AutAudioEnc::~AutAudioEnc
// address: 0x102a68
// body: available
// range: 0x102a68-0x102b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 627d3f865a8d59d1dcd13fc3e89dfe65f74ec733e0b2b765ab709fde159c428d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void ~AutAudioEnc(AutAudioEnc * this, int __in_chrg) */

void __thiscall AutAudioEnc::~AutAudioEnc(AutAudioEnc *this,int __in_chrg)

{
  bool bVar1;
  AudioEncThread *this_00;
  int __in_chrg_00;
  AutAudioEnc *this_local;
  
  bVar1 = android::sp<AutAudioEnc::AudioEncThread>::operator!=
                    (&this->mAudioEncThread,(AudioEncThread *)0x0);
  if (bVar1) {
    this_00 = android::sp<AutAudioEnc::AudioEncThread>::operator->(&this->mAudioEncThread);
    AudioEncThread::stopThread(this_00);
    pthread_mutex_lock((pthread_mutex_t *)&this->mAudioEncMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mAudioEncCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAudioEncMutex);
    this->mAudioThreadState = RECORD_STATE_NULL;
    android::sp<AutAudioEnc::AudioEncThread>::clear(&this->mAudioEncThread);
    android::sp<AutAudioEnc::AudioEncThread>::operator=
              (&this->mAudioEncThread,(AudioEncThread *)0x0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&this->mAudioEncMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mAudioEncCond);
  OSAL_QueueTerminate(&this->mQueueBufferAudioEnc);
  android::sp<AutAudioEnc::AudioEncThread>::~sp(&this->mAudioEncThread,__in_chrg_00);
  return;
}

