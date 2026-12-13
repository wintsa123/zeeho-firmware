// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: android::CallbackNotifier::cleanupCBNotifier
// address: 0x149e00
// body: available
// range: 0x149e00-0x149fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void cleanupCBNotifier(CallbackNotifier * this) */

void __thiscall android::CallbackNotifier::cleanupCBNotifier(CallbackNotifier *this)

{
  bool bVar1;
  DoSavePictureThread *this_00;
  int __in_chrg;
  int extraout_w1;
  BufferListManager *this_01;
  CallbackNotifier *this_local;
  Autolock locker;
  
  bVar1 = sp<android::CallbackNotifier::DoSavePictureThread>::operator!=
                    (&this->mSavePictureThread,(DoSavePictureThread *)0x0);
  if (bVar1) {
    this_00 = sp<android::CallbackNotifier::DoSavePictureThread>::operator->
                        (&this->mSavePictureThread);
    DoSavePictureThread::stopThread(this_00);
    pthread_cond_signal((pthread_cond_t *)&this->mSavePictureCond);
    pthread_mutex_lock((pthread_mutex_t *)&this->mSavePictureMutex);
    if (this->mSaveThreadExited != true) {
      pthread_cond_wait((pthread_cond_t *)&this->mSavePictureCond,
                        (pthread_mutex_t *)&this->mSavePictureMutex);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&this->mSavePictureMutex);
    sp<android::CallbackNotifier::DoSavePictureThread>::clear(&this->mSavePictureThread);
    sp<android::CallbackNotifier::DoSavePictureThread>::operator=
              (&this->mSavePictureThread,(DoSavePictureThread *)0x0);
    pthread_mutex_destroy((pthread_mutex_t *)&this->mSavePictureMutex);
    pthread_cond_destroy((pthread_cond_t *)&this->mSavePictureCond);
  }
  Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  this->mMessageEnabler = 0;
  this->mNotifyCB = (camera_notify_callback)0x0;
  this->mDataCB = (camera_data_callback)0x0;
  this->mDataCBTimestamp = (camera_data_timestamp_callback)0x0;
  this->mCallbackCookie = (void *)0x0;
  this->mVideoRecEnabled = false;
  this->mJpegQuality = 0x5a;
  this->mJpegRotate = 0;
  this->mPictureWidth = 0x280;
  __in_chrg = 0x1e0;
  this->mPictureHeight = 0x1e0;
  this->mThumbWidth = 0;
  this->mThumbHeight = 0;
  this->mGpsLatitude = 0.0;
  this->mGpsLongitude = 0.0;
  this->mGpsAltitude = 0;
  this->mGpsTimestamp = 0;
  this->mFocalLength = 0.0;
  this->mWhiteBalance = 0;
  if (this->mBufferList != (BufferListManager *)0x0) {
    this_01 = this->mBufferList;
    __in_chrg = 0x1e0;
    if (this_01 != (BufferListManager *)0x0) {
      BufferListManager::~BufferListManager(this_01,0x1e0);
      operator_delete(this_01,0x48);
      __in_chrg = extraout_w1;
    }
    this->mBufferList = (BufferListManager *)0x0;
  }
  Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return;
}

