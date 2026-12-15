// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: RecordCamera::stop
// address: 0x144670
// body: available
// range: 0x144670-0x14473b inclusive
// range: 0x144750-0x14475b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t stop(RecordCamera * this) */

int32_t __thiscall RecordCamera::stop(RecordCamera *this)

{
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int __in_chrg;
  int32_t iVar1;
  RecordCamera *this_local;
  Autolock locker;
  
  android::Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  if (this->rtsp_started != 0) {
                    /* try { // try from 001446a4 to 001446a7 has its CatchHandler @ 0014473c */
    ::RecordCamera::stop_rtsp();
    this->rtsp_started = 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&this->mRecordFileMutex);
  if (this->recordStat == RECORD_STATE_NULL) {
    pthread_mutex_unlock((pthread_mutex_t *)&this->mRecordFileMutex);
    iVar1 = 0x16;
    __in_chrg = extraout_w1;
  }
  else if (this->recordStat == RECORD_STATE_PAUSED) {
    pthread_mutex_unlock((pthread_mutex_t *)&this->mRecordFileMutex);
    iVar1 = 0;
    __in_chrg = extraout_w1_00;
  }
  else {
    this->recordStat = RECORD_STATE_PAUSED;
    pthread_cond_signal((pthread_cond_t *)&this->mRecordFileCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mRecordFileMutex);
    iVar1 = 0;
    __in_chrg = extraout_w1_01;
  }
  android::Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return iVar1;
}

