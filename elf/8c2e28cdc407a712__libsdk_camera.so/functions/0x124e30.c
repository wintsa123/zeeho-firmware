// 功能：析构 V4L2CameraDevice 对象。
// rea decompile_all
// name: android::V4L2CameraDevice::~V4L2CameraDevice
// address: 0x124e30
// body: available
// range: 0x124e30-0x125387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void ~V4L2CameraDevice(V4L2CameraDevice * this, int __in_chrg) */

void __thiscall android::V4L2CameraDevice::~V4L2CameraDevice(V4L2CameraDevice *this,int __in_chrg)

{
  bool bVar1;
  OMX_ERRORTYPE OVar2;
  DoCaptureThread *this_00;
  DoPreviewThread *this_01;
  DoPictureThread *this_02;
  DoContinuousPictureThread *this_03;
  DoSmartPictureThread *this_04;
  int extraout_w1;
  int extraout_w1_00;
  int __in_chrg_00;
  int __in_chrg_01;
  int __in_chrg_02;
  int __in_chrg_03;
  int __in_chrg_04;
  int __in_chrg_05;
  V4L2CameraDevice *this_local;
  int32_t ret;
  int32_t i;
  
  sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","V4L2CameraDevice disconstruct");
  bVar1 = sp<android::V4L2CameraDevice::DoCaptureThread>::operator!=
                    (&this->mCaptureThread,(DoCaptureThread *)0x0);
  if (bVar1) {
    this_00 = sp<android::V4L2CameraDevice::DoCaptureThread>::operator->(&this->mCaptureThread);
    DoCaptureThread::stopThread(this_00);
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ",
                      "V4L2CameraDevice disconstruct:waiting for video signal timeout");
    pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mCaptureCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
    sp<android::V4L2CameraDevice::DoCaptureThread>::operator->(&this->mCaptureThread);
    android::Thread::join();
    sp<android::V4L2CameraDevice::DoCaptureThread>::clear(&this->mCaptureThread);
    sp<android::V4L2CameraDevice::DoCaptureThread>::operator=
              (&this->mCaptureThread,(DoCaptureThread *)0x0);
  }
  bVar1 = sp<android::V4L2CameraDevice::DoPreviewThread>::operator!=
                    (&this->mPreviewThread,(DoPreviewThread *)0x0);
  if (bVar1) {
    this_01 = sp<android::V4L2CameraDevice::DoPreviewThread>::operator->(&this->mPreviewThread);
    DoPreviewThread::stopThread(this_01);
    pthread_mutex_lock((pthread_mutex_t *)&this->mPreviewMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mPreviewCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mPreviewMutex);
    sp<android::V4L2CameraDevice::DoPreviewThread>::operator->(&this->mPreviewThread);
    android::Thread::join();
    sp<android::V4L2CameraDevice::DoPreviewThread>::clear(&this->mPreviewThread);
    sp<android::V4L2CameraDevice::DoPreviewThread>::operator=
              (&this->mPreviewThread,(DoPreviewThread *)0x0);
  }
  bVar1 = sp<android::V4L2CameraDevice::DoPictureThread>::operator!=
                    (&this->mPictureThread,(DoPictureThread *)0x0);
  if (bVar1) {
    this_02 = sp<android::V4L2CameraDevice::DoPictureThread>::operator->(&this->mPictureThread);
    DoPictureThread::stopThread(this_02);
    pthread_mutex_lock((pthread_mutex_t *)&this->mPictureMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mPictureCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mPictureMutex);
    sp<android::V4L2CameraDevice::DoPictureThread>::operator->(&this->mPictureThread);
    android::Thread::join();
    sp<android::V4L2CameraDevice::DoPictureThread>::clear(&this->mPictureThread);
    sp<android::V4L2CameraDevice::DoPictureThread>::operator=
              (&this->mPictureThread,(DoPictureThread *)0x0);
  }
  bVar1 = sp<android::V4L2CameraDevice::DoContinuousPictureThread>::operator!=
                    (&this->mContinuousPictureThread,(DoContinuousPictureThread *)0x0);
  if (bVar1) {
    this_03 = sp<android::V4L2CameraDevice::DoContinuousPictureThread>::operator->
                        (&this->mContinuousPictureThread);
    DoContinuousPictureThread::stopThread(this_03);
    pthread_mutex_lock((pthread_mutex_t *)&this->mContinuousPictureMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mContinuousPictureCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mContinuousPictureMutex);
    sp<android::V4L2CameraDevice::DoContinuousPictureThread>::operator->
              (&this->mContinuousPictureThread);
    android::Thread::join();
    sp<android::V4L2CameraDevice::DoContinuousPictureThread>::clear(&this->mContinuousPictureThread)
    ;
    sp<android::V4L2CameraDevice::DoContinuousPictureThread>::operator=
              (&this->mContinuousPictureThread,(DoContinuousPictureThread *)0x0);
  }
  bVar1 = sp<android::V4L2CameraDevice::DoSmartPictureThread>::operator!=
                    (&this->mSmartPictureThread,(DoSmartPictureThread *)0x0);
  if (bVar1) {
    this_04 = sp<android::V4L2CameraDevice::DoSmartPictureThread>::operator->
                        (&this->mSmartPictureThread);
    DoSmartPictureThread::stopThread(this_04);
    pthread_mutex_lock((pthread_mutex_t *)&this->mSmartPictureMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mSmartPictureCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mSmartPictureMutex);
    sp<android::V4L2CameraDevice::DoSmartPictureThread>::operator->(&this->mSmartPictureThread);
    android::Thread::join();
    sp<android::V4L2CameraDevice::DoSmartPictureThread>::clear(&this->mSmartPictureThread);
    sp<android::V4L2CameraDevice::DoSmartPictureThread>::operator=
              (&this->mSmartPictureThread,(DoSmartPictureThread *)0x0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&this->mCaptureMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mCaptureCond);
  pthread_mutex_destroy((pthread_mutex_t *)&this->mPreviewMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mPreviewCond);
  pthread_mutex_destroy((pthread_mutex_t *)&this->mPictureMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mPictureCond);
  pthread_mutex_destroy((pthread_mutex_t *)&this->mConnectMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mConnectCond);
  pthread_mutex_destroy((pthread_mutex_t *)&this->mContinuousPictureMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mContinuousPictureCond);
  pthread_mutex_destroy((pthread_mutex_t *)&this->mSmartPictureMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mSmartPictureCond);
  pthread_mutex_destroy((pthread_mutex_t *)&this->mWaterMarkLock);
  closeCameraDev(this);
  if (this->mV4l2G2DHandle != -1) {
    g2dUnit(this->mV4l2G2DHandle);
    this->mV4l2G2DHandle = -1;
  }
  if ((this->mPicBuffer).addrVirY != 0) {
    (this->mV4l2CameraMemops).vir = (this->mPicBuffer).addrVirY;
    allocFree(2,this,0);
    (this->mPicBuffer).addrVirY = 0;
  }
  if (this->mV4l2_G2dAddrVir != 0) {
    (this->mV4l2CameraMemops).vir = this->mV4l2_G2dAddrVir;
    allocFree(2,this,0);
    this->mV4l2_G2dAddrVir = 0;
  }
  for (i = 0; i < 8; i = i + 1) {
    releasePreviewFrame(this,i);
  }
  if ((this->mV4l2CameraMemops).ops != (void *)0x0) {
    allocClose(2,this,0);
    (this->mV4l2CameraMemops).ops = (void *)0x0;
  }
  OVar2 = OSAL_QueueTerminate((OSAL_QUEUE *)&this->mQueueBufferPreview);
  if ((int)OVar2 < 0) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                      "v4l2 mQueueBufferPreview terminate failed,ret=%d",OVar2);
  }
  OVar2 = OSAL_QueueTerminate((OSAL_QUEUE *)&this->mQueueBufferPicture);
  __in_chrg_00 = extraout_w1;
  if ((int)OVar2 < 0) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                      "v4l2 mQueueBufferPicture terminate failed,ret=%d",OVar2);
    __in_chrg_00 = extraout_w1_00;
  }
  sp<android::V4L2CameraDevice::DoSmartPictureThread>::~sp(&this->mSmartPictureThread,__in_chrg_00);
  sp<android::V4L2CameraDevice::DoContinuousPictureThread>::~sp
            (&this->mContinuousPictureThread,__in_chrg_01);
  sp<android::V4L2CameraDevice::DoPictureThread>::~sp(&this->mPictureThread,__in_chrg_02);
  sp<android::V4L2CameraDevice::DoPreviewThread>::~sp(&this->mPreviewThread,__in_chrg_03);
  sp<android::V4L2CameraDevice::DoCaptureThread>::~sp(&this->mCaptureThread,__in_chrg_04);
  Mutex::~Mutex(&this->mObjectLock,__in_chrg_05);
  return;
}

