// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: android::V4L2CameraDevice::continuousPictureThread
// address: 0x1286a4
// body: available
// range: 0x1286a4-0x128897 inclusive
// range: 0x1288ac-0x1288b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool continuousPictureThread(V4L2CameraDevice * this) */

bool __thiscall android::V4L2CameraDevice::continuousPictureThread(V4L2CameraDevice *this)

{
  bool bVar1;
  long *frame;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int __in_chrg;
  V4L2CameraDevice *this_local;
  Autolock locker;
  bool ret;
  V4L2BUF_t *pbuf;
  
  frame = OSAL_Dequeue((OSAL_QUEUE *)&this->mQueueBufferPicture);
  if (frame == (long *)0x0) {
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ",
                      "continuousPictureThread queue no buffer, sleep...");
    pthread_mutex_lock((pthread_mutex_t *)&this->mContinuousPictureMutex);
    pthread_cond_wait((pthread_cond_t *)&this->mContinuousPictureCond,
                      (pthread_mutex_t *)&this->mContinuousPictureMutex);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mContinuousPictureMutex);
  }
  else {
    Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
    if (((this->mMapMem).mem[(int)frame[5]] == (void *)0x0) || (*frame == 0)) {
                    /* try { // try from 001287a8 to 00128883 has its CatchHandler @ 00128898 */
      sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","picture buffer have been released...");
      __in_chrg = extraout_w1;
    }
    else if (this->mContinuousPictureCnt < this->mContinuousPictureMax) {
      if (this->mContinuousPictureStarted == true) {
        bVar1 = CallbackNotifier::takePicture(this->mCallbackNotifier,frame,true);
        if (bVar1) {
          this->mContinuousPictureCnt = this->mContinuousPictureCnt + 1;
        }
        releasePreviewFrame(this,(int32_t)frame[5]);
        __in_chrg = extraout_w1_02;
      }
      else {
        this->mTakePictureState = TAKE_PICTURE_NULL;
        releasePreviewFrame(this,(int32_t)frame[5]);
        __in_chrg = extraout_w1_01;
      }
    }
    else {
      this->mTakePictureState = TAKE_PICTURE_NULL;
      stopContinuousPicture(this);
      releasePreviewFrame(this,(int32_t)frame[5]);
      __in_chrg = extraout_w1_00;
    }
    Mutex::Autolock::~Autolock(&locker,__in_chrg);
  }
  return true;
}

