// 功能：V4L2CameraDevice：读取 CurrentFaceFrame。
// rea decompile_all
// name: android::V4L2CameraDevice::getCurrentFaceFrame
// address: 0x128c48
// body: available
// range: 0x128c48-0x128eeb inclusive
// range: 0x128f00-0x128f0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t getCurrentFaceFrame(V4L2CameraDevice * this, void * frame) */

int32_t __thiscall
android::V4L2CameraDevice::getCurrentFaceFrame(V4L2CameraDevice *this,void *frame)

{
  uint extraout_w1;
  uint __in_chrg;
  int iVar1;
  void *frame_local;
  V4L2CameraDevice *this_local;
  Autolock locker;
  int32_t len;
  
  if ((this->mCameraType == 2) || (this->mCameraType == 3)) {
    iVar1 = -1;
  }
  else if (frame == (void *)0x0) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","getCurrentFrame: error in null pointer");
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
    if (this->mCaptureThreadState == CAPTURE_STATE_STARTED) {
      pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
      Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
      if ((this->mCurrentV4l2buf == (V4L2BUF_t *)0x0) || (this->mCurrentV4l2buf->addrVirY == 0)) {
                    /* try { // try from 00128d8c to 00128d8f has its CatchHandler @ 00128eec */
        sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","frame buffer not ready");
        iVar1 = -1;
        __in_chrg = extraout_w1;
      }
      else if ((this->mCurrentV4l2buf->isThumbAvailable == 1) &&
              (this->mCurrentV4l2buf->thumbUsedForPreview == 1)) {
        memcpy(frame,(void *)(this->mCurrentV4l2buf->addrVirY +
                             ((ulong)(((this->mCurrentV4l2buf->width + 0xf & 0xfffffff0) *
                                       this->mCurrentV4l2buf->height * 3 >> 1) + 0xfff) & 0xfffff000
                             )),
               (ulong)((this->mCurrentV4l2buf->thumbWidth + 0xf & 0xfffffff0) *
                      this->mCurrentV4l2buf->thumbHeight));
        __in_chrg = this->mCurrentV4l2buf->thumbWidth + 0xf & 0xfffffff0;
        iVar1 = __in_chrg * this->mCurrentV4l2buf->thumbHeight;
      }
      else {
        memcpy(frame,(void *)this->mCurrentV4l2buf->addrVirY,
               (ulong)(this->mCurrentV4l2buf->width * this->mCurrentV4l2buf->height));
        __in_chrg = this->mCurrentV4l2buf->width;
        iVar1 = __in_chrg * this->mCurrentV4l2buf->height;
      }
      Mutex::Autolock::~Autolock(&locker,__in_chrg);
    }
    else {
      sdk_log_tag_print(2,"V4L2CameraDevice","(W) : ","capture thread dose not started");
      pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
      iVar1 = -1;
    }
  }
  return iVar1;
}

