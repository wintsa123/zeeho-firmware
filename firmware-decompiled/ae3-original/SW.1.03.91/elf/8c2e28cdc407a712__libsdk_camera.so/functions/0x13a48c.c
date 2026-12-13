// 功能：构造 CameraHardware 对象。
// rea decompile_all
// name: android::CameraHardware::CameraHardware
// address: 0x13a48c
// body: available
// range: 0x13a48c-0x13a7af inclusive
// range: 0x13a868-0x13a873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void CameraHardware(CameraHardware * this, CCameraConfig * pCameraCfg)
    */

void __thiscall
android::CameraHardware::CameraHardware(CameraHardware *this,CCameraConfig *pCameraCfg)

{
  V4L2CameraDevice *this_00;
  DoCommandThread *pDVar1;
  DoAutoFocusThread *this_01;
  void **__vtt_parm;
  CameraHardware *hw;
  CCameraConfig *pCameraCfg_local;
  CameraHardware *this_local;
  
  this->_vptr_CameraHardware = (_func_int32_t_varargs **)&PTR__CameraHardware_00173208;
  PreviewWindow::PreviewWindow(&this->mPreviewWindow);
                    /* try { // try from 0013a4c8 to 0013a4cb has its CatchHandler @ 0013a850 */
  CallbackNotifier::CallbackNotifier(&this->mCallbackNotifier);
  Mutex::Mutex(&this->mObjectLock);
                    /* try { // try from 0013a4e0 to 0013a4e3 has its CatchHandler @ 0013a830 */
  CameraParameters::CameraParameters(&this->mParameters);
  this->mCameraManager = (CameraManager *)0x0;
  this->mFrameData = (uchar *)0x0;
  this->mPreviewRotation = 0;
  this->mPreviewWidth = 0;
  this->mPreviewHeight = 0;
  this->mCaptureWidth = 0;
  this->mCaptureHeight = 0;
  this->mVideoCaptureWidth = 0;
  this->mVideoCaptureHeight = 0;
  this->mCameraConfig = pCameraCfg;
  Mutex::Mutex(&this->mCameraIdleLock);
  this->mIsCameraIdle = true;
  this->mFirstSetParameters = true;
  this->mIsSupportFocus = false;
  this->mIsSupportEffect = false;
  this->mIsSupportFlash = false;
  this->mIsSupportScene = false;
  this->mIsSupportWhiteBlance = false;
  this->mIsSupportExposure = false;
  this->mFullSizeWidth = 0;
  this->mFullSizeHeight = 0;
  this->mUseHwEncoder = false;
  this->mCaptureFormat = 0;
  Rect::Rect(&this->mFrameRectCrop);
  sp<android::CameraHardware::DoCommandThread>::sp(&this->mCommandThread);
  sp<android::CameraHardware::DoAutoFocusThread>::sp(&this->mAutoFocusThread);
  this->mAutoFocusThreadExit = true;
  this->mFocusStatus = FOCUS_STATUS_IDLE;
  this->mIsSingleFocus = false;
  this->mOriention = 0;
  this->mZoomRatio = 0;
  this->mIsImageCaptureIntent = false;
                    /* try { // try from 0013a608 to 0013a60b has its CatchHandler @ 0013a7f8 */
  this_00 = operator_new(0xc58);
  hw = (CameraHardware *)&this->mCallbackNotifier;
                    /* try { // try from 0013a630 to 0013a633 has its CatchHandler @ 0013a7b0 */
  V4L2CameraDevice::V4L2CameraDevice(this_00,this,&this->mPreviewWindow,(CallbackNotifier *)hw);
  this->mV4L2CameraDevice = this_00;
  if (this->mV4L2CameraDevice == (V4L2CameraDevice *)0x0) {
                    /* try { // try from 0013a674 to 0013a733 has its CatchHandler @ 0013a7f8 */
    sdk_log_tag_print(1,"CameraHardware","(E) : ","Failed to create V4L2Camera instance");
  }
  else {
    memset(this->mCallingProcessName,0,0x80);
    memset(&this->mFrameRectCrop,0,0x10);
    memset(this->mFocusAreasStr,0,0x20);
    memset(&this->mLastFocusAreas,0,0x10);
    memset(&this->mHardwareInfo,0,0x24);
    OSAL_QueueCreate((OSAL_QUEUE *)&this->mQueueCommand,0x14);
    __vtt_parm = (void **)0x140;
    memset(this->mQueueElement,0,0x140);
    pthread_mutex_init((pthread_mutex_t *)&this->mCommandMutex,(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)&this->mCommandCond,(pthread_condattr_t *)0x0);
    pDVar1 = operator_new(0xa8);
                    /* try { // try from 0013a740 to 0013a743 has its CatchHandler @ 0013a7c8 */
    DoCommandThread::DoCommandThread(pDVar1,(int)this,__vtt_parm,hw);
                    /* try { // try from 0013a74c to 0013a78f has its CatchHandler @ 0013a7f8 */
    sp<android::CameraHardware::DoCommandThread>::operator=(&this->mCommandThread,pDVar1);
    pDVar1 = sp<android::CameraHardware::DoCommandThread>::operator->(&this->mCommandThread);
    DoCommandThread::startThread(pDVar1);
    pthread_mutex_init((pthread_mutex_t *)&this->mAutoFocusMutex,(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)&this->mAutoFocusCond,(pthread_condattr_t *)0x0);
    this_01 = operator_new(0xa8);
                    /* try { // try from 0013a79c to 0013a79f has its CatchHandler @ 0013a7e0 */
    DoAutoFocusThread::DoAutoFocusThread(this_01,(int)this,__vtt_parm,hw);
                    /* try { // try from 0013a7a8 to 0013a7ab has its CatchHandler @ 0013a7f8 */
    sp<android::CameraHardware::DoAutoFocusThread>::operator=(&this->mAutoFocusThread,this_01);
  }
  return;
}

