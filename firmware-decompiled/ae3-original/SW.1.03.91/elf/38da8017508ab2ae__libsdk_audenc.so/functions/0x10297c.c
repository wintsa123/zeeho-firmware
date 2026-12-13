// 功能：构造 AutAudioEnc 对象。
// rea decompile_all
// name: AutAudioEnc::AutAudioEnc
// address: 0x10297c
// body: available
// range: 0x10297c-0x102a2b inclusive
// range: 0x102a5c-0x102a67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 627d3f865a8d59d1dcd13fc3e89dfe65f74ec733e0b2b765ab709fde159c428d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void AutAudioEnc(AutAudioEnc * this) */

void __thiscall AutAudioEnc::AutAudioEnc(AutAudioEnc *this)

{
  AudioEncThread *pAVar1;
  void **in_x2;
  AutAudioEnc *in_x3;
  AutAudioEnc *this_local;
  
  android::sp<AutAudioEnc::AudioEncThread>::sp(&this->mAudioEncThread);
  this->usrDatCb = (usr_data_cb)0x0;
  this->mCbUserDat = (void *)0x0;
  this->mAudioRecordQueueErr = 0;
                    /* try { // try from 001029bc to 001029cf has its CatchHandler @ 00102a44 */
  OSAL_QueueCreate(&this->mQueueBufferAudioEnc,0x60);
  pAVar1 = operator_new(0xa8);
                    /* try { // try from 001029dc to 001029df has its CatchHandler @ 00102a2c */
  AudioEncThread::AudioEncThread(pAVar1,(int)this,in_x2,in_x3);
                    /* try { // try from 001029e8 to 00102a27 has its CatchHandler @ 00102a44 */
  android::sp<AutAudioEnc::AudioEncThread>::operator=(&this->mAudioEncThread,pAVar1);
  pthread_mutex_init((pthread_mutex_t *)&this->mAudioEncMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mAudioEncCond,(pthread_condattr_t *)0x0);
  this->mAudioThreadState = RECORD_STATE_PAUSED;
  pAVar1 = android::sp<AutAudioEnc::AudioEncThread>::operator->(&this->mAudioEncThread);
  AudioEncThread::startThread(pAVar1);
  return;
}

