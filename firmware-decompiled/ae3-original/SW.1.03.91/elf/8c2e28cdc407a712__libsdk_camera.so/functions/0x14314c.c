// 功能：构造 RecordCamera 对象。
// rea decompile_all
// name: RecordCamera::RecordCamera
// address: 0x14314c
// body: available
// range: 0x14314c-0x143357 inclusive
// range: 0x1433a8-0x1433b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void RecordCamera(RecordCamera * this, int32_t cameraId) */

void __thiscall RecordCamera::RecordCamera(RecordCamera *this,int32_t cameraId)

{
  RecordFileThread *pRVar1;
  void **in_x2;
  RecordCamera *in_x3;
  int32_t cameraId_local;
  RecordCamera *this_local;
  
  android::sp<RecordCamera::RecordFileThread>::sp(&this->mRecordFileThread);
  this->usrDatCb = (usr_data_cb)0x0;
  this->mCbUserDat = (void *)0x0;
  this->mCameraId = cameraId;
  this->mNeedThumbpic = 0;
  android::Mutex::Mutex(&this->mObjectLock);
  this->mNotifyCb = (notify_callback)0x0;
  this->mCbUser = (void *)0x0;
  this->mAudioHdl = 0;
  this->mAudioflag = 0;
  this->mux = (CdxMuxerT *)0x0;
  this->mCurRecordFileNameType = 1;
  this->mCurRecordStat = 1;
  this->mCurRecordLockOps = 2;
  android::Mutex::Mutex(&this->mRtspLock);
  this->istestrtsp = 0;
  this->storage_state = 0;
  this->fs_mode = 2;
  this->mNeedNewFile = 0;
  this->FileNewStampBase = 0;
  this->mCurRecordPos = 0;
  this->mTimeridVaild = 0;
  this->pRecVideoEnc = (VideoEncoder *)0x0;
  this->mNeedExit = false;
  this->rtsp_started = 0;
  this->can_deliver_rtspdata = 0;
  this->iMaxPicNum = 0x200;
  this->ppSuffix = pSuffix;
  this->pFileManger = &gFilemanger;
  this->pfileLock = &gfileLock;
                    /* try { // try from 001432dc to 0014331b has its CatchHandler @ 00143370 */
  OSAL_QueueCreate((OSAL_QUEUE *)&this->mQueueBufferRecordFile,0x60);
  pthread_mutex_init((pthread_mutex_t *)&this->mRecordFileMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mRecordFileCond,(pthread_condattr_t *)0x0);
  this->recordStat = RECORD_STATE_PAUSED;
  pRVar1 = operator_new(0xa8);
                    /* try { // try from 00143328 to 0014332b has its CatchHandler @ 00143358 */
  RecordFileThread::RecordFileThread(pRVar1,(int)this,in_x2,in_x3);
                    /* try { // try from 00143334 to 00143353 has its CatchHandler @ 00143370 */
  android::sp<RecordCamera::RecordFileThread>::operator=(&this->mRecordFileThread,pRVar1);
  this->recordStat = RECORD_STATE_PAUSED;
  pRVar1 = android::sp<RecordCamera::RecordFileThread>::operator->(&this->mRecordFileThread);
  RecordFileThread::startThread(pRVar1);
  return;
}

