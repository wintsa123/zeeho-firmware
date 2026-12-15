// 功能：构造 V4L2CameraDevice 对象。
// rea decompile_all
// name: android::V4L2CameraDevice::V4L2CameraDevice
// address: 0x124754
// body: available
// range: 0x124754-0x124d57 inclusive
// range: 0x124e24-0x124e2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void V4L2CameraDevice(V4L2CameraDevice * this, CameraHardware *
   camera_hal, PreviewWindow * preview_window, CallbackNotifier * cb) */

void __thiscall
android::V4L2CameraDevice::V4L2CameraDevice
          (V4L2CameraDevice *this,CameraHardware *camera_hal,PreviewWindow *preview_window,
          CallbackNotifier *cb)

{
  int iVar1;
  int32_t iVar2;
  DoCaptureThread *pDVar3;
  DoPreviewThread *pDVar4;
  DoPictureThread *pDVar5;
  DoContinuousPictureThread *pDVar6;
  DoSmartPictureThread *pDVar7;
  char *__vtt_parm;
  char *dev;
  CallbackNotifier *cb_local;
  PreviewWindow *preview_window_local;
  CameraHardware *camera_hal_local;
  V4L2CameraDevice *this_local;
  
  this->adasIgnorFrameCnt = 0;
  Mutex::Mutex(&this->mObjectLock);
  this->mCameraHardware = camera_hal;
  this->mPreviewWindow = preview_window;
  this->mCallbackNotifier = cb;
  this->mCameraDeviceState = STATE_CONSTRUCTED;
  this->mCaptureThreadState = CAPTURE_STATE_NULL;
  this->mCameraFd = 0;
  this->mCameraType = 0;
  this->mFrameRate = 0x1e;
  this->mTakePictureState = TAKE_PICTURE_NULL;
  this->mIsPicCopy = false;
  this->mFrameWidth = 0x500;
  this->mFrameHeight = 0x2d0;
  this->mThumbWidth = 0;
  this->mThumbHeight = 0;
  this->mCurFrameTimestamp = 0;
  this->mV4l2_memory = V4L2_MEMORY_USERPTR;
  this->nPlanes = 0;
  this->mBufferCnt = 8;
  this->mUseHwEncoder = false;
  Rect::Rect(&this->mRectCrop);
  Rect::Rect(&this->mThumbRectCrop);
  this->mNewZoom = 0;
  this->mLastZoom = -1;
  this->mMaxZoom = -1;
  this->mCaptureFormat = 0x3132564e;
  this->mVideoFormat = 0x3132564e;
  this->mV4l2G2DHandle = 0;
  sp<android::V4L2CameraDevice::DoCaptureThread>::sp(&this->mCaptureThread);
  sp<android::V4L2CameraDevice::DoPreviewThread>::sp(&this->mPreviewThread);
  sp<android::V4L2CameraDevice::DoPictureThread>::sp(&this->mPictureThread);
  this->mCanBeDisconnected = false;
  sp<android::V4L2CameraDevice::DoContinuousPictureThread>::sp(&this->mContinuousPictureThread);
  this->mContinuousPictureStarted = false;
  this->mContinuousPictureCnt = 0;
  this->mContinuousPictureMax = 0;
  this->mContinuousPictureStartTime = 0;
  sp<android::V4L2CameraDevice::DoSmartPictureThread>::sp(&this->mSmartPictureThread);
  this->mSmartPictureDone = true;
  this->mContinuousPictureLast = 0;
  this->mContinuousPictureAfter = 0;
  this->mFaceDectectLast = 0;
  this->mFaceDectectAfter = 0;
  this->mPreviewLast = 0;
  this->mPreviewAfter = 0;
  this->mCurrentV4l2buf = (V4L2BUF_t *)0x0;
  this->mVideoHint = false;
  this->mDecoder = (VideoDecoder *)0x0;
  this->mCameraList = (CameraList *)0x0;
  this->mCurAvailBufferCnt = 0;
  this->mStatisicsIndex = 0;
  this->mNeedHalfFrameRate = false;
  this->mShouldPreview = true;
  this->mIsThumbUsedForVideo = false;
  this->mVideoWidth = 0x280;
  this->mVideoHeight = 0x1e0;
  this->mPicCnt = 0;
  this->mOrgTime = 0;
  this->mWaterMarkEnable = false;
  this->mWaterMarkCtrlRec = (void *)0x0;
  this->mWaterMarkCtrlPrev = (void *)0x0;
  this->mWaterMarkMultiple = (void *)0x0;
  this->mWaterMarkDispMode = 0;
  this->mCameraFlipStatus = 0;
  this->mCameraManager = (CameraManager *)0x0;
  dev = "V4L2CameraDevice construct";
                    /* try { // try from 00124a10 to 00124b53 has its CatchHandler @ 00124dd0 */
  sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ");
  memset(&this->mV4l2Info,0,0x24);
  memset(&this->mRectCrop,0,0x10);
  memset(&this->mMapMem,0,0x68);
  memset(&this->mVideoBuffer,0,0x4c);
  memset(&this->mVideoConf,0,0xc0);
  memset(&this->mVideoInfo,0,0x40);
  __vtt_parm = (char *)0x40;
  memset(&this->mDataInfo,0,0x40);
  OSAL_QueueCreate((OSAL_QUEUE *)&this->mQueueBufferPreview,8);
  OSAL_QueueCreate((OSAL_QUEUE *)&this->mQueueBufferPicture,4);
  this->mGpsData = (void *)0x0;
  iVar1 = pthread_mutex_init((pthread_mutex_t *)&this->mWaterMarkLock,(pthread_mutexattr_t *)0x0);
  iVar2 = g2dInit(iVar1);
  this->mV4l2G2DHandle = iVar2;
  if (this->mV4l2G2DHandle < 0) {
    dev = "open /dev/g2d failed";
    __vtt_parm = "(E) : ";
    sdk_log_tag_print(1,"V4L2CameraDevice");
  }
  pthread_mutex_init((pthread_mutex_t *)&this->mConnectMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mConnectCond,(pthread_condattr_t *)0x0);
  pDVar3 = operator_new(0xa8);
  iVar1 = (int)this;
                    /* try { // try from 00124b60 to 00124b63 has its CatchHandler @ 00124d58 */
  DoCaptureThread::DoCaptureThread(pDVar3,iVar1,(void **)__vtt_parm,(V4L2CameraDevice *)dev);
                    /* try { // try from 00124b6c to 00124bd3 has its CatchHandler @ 00124dd0 */
  sp<android::V4L2CameraDevice::DoCaptureThread>::operator=(&this->mCaptureThread,pDVar3);
  pthread_mutex_init((pthread_mutex_t *)&this->mCaptureMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mCaptureCond,(pthread_condattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
  this->mCaptureThreadState = CAPTURE_STATE_PAUSED;
  pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
  pDVar3 = sp<android::V4L2CameraDevice::DoCaptureThread>::operator->(&this->mCaptureThread);
  DoCaptureThread::startThread(pDVar3);
  pDVar4 = operator_new(0xa8);
                    /* try { // try from 00124be0 to 00124be3 has its CatchHandler @ 00124d70 */
  DoPreviewThread::DoPreviewThread(pDVar4,iVar1,(void **)__vtt_parm,(V4L2CameraDevice *)dev);
                    /* try { // try from 00124bec to 00124c2f has its CatchHandler @ 00124dd0 */
  sp<android::V4L2CameraDevice::DoPreviewThread>::operator=(&this->mPreviewThread,pDVar4);
  pthread_mutex_init((pthread_mutex_t *)&this->mPreviewMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mPreviewCond,(pthread_condattr_t *)0x0);
  pDVar4 = sp<android::V4L2CameraDevice::DoPreviewThread>::operator->(&this->mPreviewThread);
  DoPreviewThread::startThread(pDVar4);
  pDVar5 = operator_new(0xa8);
                    /* try { // try from 00124c3c to 00124c3f has its CatchHandler @ 00124d88 */
  DoPictureThread::DoPictureThread(pDVar5,iVar1,(void **)__vtt_parm,(V4L2CameraDevice *)dev);
                    /* try { // try from 00124c48 to 00124cab has its CatchHandler @ 00124dd0 */
  sp<android::V4L2CameraDevice::DoPictureThread>::operator=(&this->mPictureThread,pDVar5);
  pthread_mutex_init((pthread_mutex_t *)&this->mPictureMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mPictureCond,(pthread_condattr_t *)0x0);
  pDVar5 = sp<android::V4L2CameraDevice::DoPictureThread>::operator->(&this->mPictureThread);
  DoPictureThread::startThread(pDVar5);
  pthread_mutex_init((pthread_mutex_t *)&this->mConnectMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mConnectCond,(pthread_condattr_t *)0x0);
  pDVar6 = operator_new(0xa8);
                    /* try { // try from 00124cb8 to 00124cbb has its CatchHandler @ 00124da0 */
  DoContinuousPictureThread::DoContinuousPictureThread
            (pDVar6,iVar1,(void **)__vtt_parm,(V4L2CameraDevice *)dev);
                    /* try { // try from 00124cc4 to 00124d07 has its CatchHandler @ 00124dd0 */
  sp<android::V4L2CameraDevice::DoContinuousPictureThread>::operator=
            (&this->mContinuousPictureThread,pDVar6);
  pthread_mutex_init((pthread_mutex_t *)&this->mContinuousPictureMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mContinuousPictureCond,(pthread_condattr_t *)0x0);
  pDVar6 = sp<android::V4L2CameraDevice::DoContinuousPictureThread>::operator->
                     (&this->mContinuousPictureThread);
  DoContinuousPictureThread::startThread(pDVar6);
  pDVar7 = operator_new(0xa8);
                    /* try { // try from 00124d14 to 00124d17 has its CatchHandler @ 00124db8 */
  DoSmartPictureThread::DoSmartPictureThread
            (pDVar7,iVar1,(void **)__vtt_parm,(V4L2CameraDevice *)dev);
                    /* try { // try from 00124d20 to 00124d53 has its CatchHandler @ 00124dd0 */
  sp<android::V4L2CameraDevice::DoSmartPictureThread>::operator=(&this->mSmartPictureThread,pDVar7);
  pthread_mutex_init((pthread_mutex_t *)&this->mSmartPictureMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mSmartPictureCond,(pthread_condattr_t *)0x0);
  pDVar7 = sp<android::V4L2CameraDevice::DoSmartPictureThread>::operator->
                     (&this->mSmartPictureThread);
  DoSmartPictureThread::startThread(pDVar7);
  return;
}

