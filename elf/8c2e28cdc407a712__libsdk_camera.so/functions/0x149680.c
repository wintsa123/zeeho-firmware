// 功能：构造 CallbackNotifier 对象。
// rea decompile_all
// name: android::CallbackNotifier::CallbackNotifier
// address: 0x149680
// body: available
// range: 0x149680-0x149987 inclusive
// range: 0x1499d8-0x1499e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void CallbackNotifier(CallbackNotifier * this) */

void __thiscall android::CallbackNotifier::CallbackNotifier(CallbackNotifier *this)

{
  BufferListManager *this_00;
  DoSavePictureThread *pDVar1;
  char *__vtt_parm;
  char *cb;
  CallbackNotifier *this_local;
  
  Mutex::Mutex(&this->mObjectLock);
  this->mNotifyCB = (camera_notify_callback)0x0;
  this->mDataCB = (camera_data_callback)0x0;
  this->mDataCBTimestamp = (camera_data_timestamp_callback)0x0;
  this->mCallbackCookie = (void *)0x0;
  this->mMessageEnabler = 0;
  this->mVideoRecEnabled = false;
  sp<android::CallbackNotifier::DoSavePictureThread>::sp(&this->mSavePictureThread);
  this->mSavePictureCnt = 0;
  this->mSavePictureMax = 0;
  this->mJpegQuality = 0x5a;
  this->mJpegRotate = 0;
  this->mPictureWidth = 0x280;
  this->mPictureHeight = 0x1e0;
  this->mThumbWidth = 0;
  this->mThumbHeight = 0;
  this->mGpsLatitude = 0.0;
  this->mGpsLongitude = 0.0;
  this->mGpsAltitude = 0;
  this->mGpsTimestamp = 0;
  this->mFocalLength = 0.0;
  this->mWhiteBalance = 0;
  this->mFd = -1;
  this->mCBWidth = 0;
  this->mCBHeight = 0;
  this->mBufferList = (BufferListManager *)0x0;
  this->mSaveThreadExited = false;
  this->mIsSinglePicture = true;
  this->mContinuousFdIndex = 0;
                    /* try { // try from 001497b8 to 001498cf has its CatchHandler @ 001499b8 */
  sdk_log_tag_print(4,"CallbackNotifier","(V) : ","CallbackNotifier construct");
  memset(this->mGpsMethod,0,100);
  memset(this->mCallingProcessName,0,0x80);
  builtin_strncpy(this->mExifMake,"MID MAKE",9);
  builtin_strncpy(this->mExifModel,"MID MODEL",10);
  memset(this->mDateTime,0,0x40);
  cb = (char *)&DAT_00157a38;
  builtin_strncpy(this->mDateTime,"2012:10:24 17:30:00",0x14);
  memset(this->mFolderPath,0,0x80);
  memset(this->mSnapPath,0,0x80);
  builtin_strncpy(this->mWaterMarkMultiple,"NULL VALUE",0xb);
  __vtt_parm = (char *)0x28;
  memset(this->mContinuousFd,0,0x28);
  this_00 = operator_new(0x48);
                    /* try { // try from 001498d8 to 001498db has its CatchHandler @ 00149988 */
  BufferListManager::BufferListManager(this_00);
  this->mBufferList = this_00;
  if (this->mBufferList == (BufferListManager *)0x0) {
    cb = "create BufferListManager failed";
    __vtt_parm = "(E) : ";
                    /* try { // try from 0014991c to 00149937 has its CatchHandler @ 001499b8 */
    sdk_log_tag_print(1,"CallbackNotifier");
  }
  this->mSaveThreadExited = false;
  pDVar1 = operator_new(0xa8);
                    /* try { // try from 00149944 to 00149947 has its CatchHandler @ 001499a0 */
  DoSavePictureThread::DoSavePictureThread
            (pDVar1,(int)this,(void **)__vtt_parm,(CallbackNotifier *)cb);
                    /* try { // try from 00149950 to 00149983 has its CatchHandler @ 001499b8 */
  sp<android::CallbackNotifier::DoSavePictureThread>::operator=(&this->mSavePictureThread,pDVar1);
  pthread_mutex_init((pthread_mutex_t *)&this->mSavePictureMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mSavePictureCond,(pthread_condattr_t *)0x0);
  pDVar1 = sp<android::CallbackNotifier::DoSavePictureThread>::operator->(&this->mSavePictureThread)
  ;
  DoSavePictureThread::startThread(pDVar1);
  return;
}

