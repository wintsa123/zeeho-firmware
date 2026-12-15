// 功能：析构 CameraHardware 对象。
// rea decompile_all
// name: android::CameraHardware::~CameraHardware
// address: 0x13a874
// body: available
// range: 0x13a874-0x13aa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void ~CameraHardware(CameraHardware * this, int __in_chrg) */

void __thiscall android::CameraHardware::~CameraHardware(CameraHardware *this,int __in_chrg)

{
  bool bVar1;
  DoCommandThread *this_00;
  int __in_chrg_00;
  int extraout_w1;
  int extraout_w1_00;
  int __in_chrg_01;
  int __in_chrg_02;
  int __in_chrg_03;
  int __in_chrg_04;
  int __in_chrg_05;
  int __in_chrg_06;
  int __in_chrg_07;
  V4L2CameraDevice *this_01;
  CameraHardware *this_local;
  
  this->_vptr_CameraHardware = (_func_int32_t_varargs **)&PTR__CameraHardware_00173208;
  releaseCamera(this);
  if (this->mV4L2CameraDevice != (V4L2CameraDevice *)0x0) {
    this_01 = this->mV4L2CameraDevice;
    if (this_01 != (V4L2CameraDevice *)0x0) {
      V4L2CameraDevice::~V4L2CameraDevice(this_01,__in_chrg_00);
      operator_delete(this_01,0xc58);
    }
    this->mV4L2CameraDevice = (V4L2CameraDevice *)0x0;
  }
  bVar1 = sp<android::CameraHardware::DoCommandThread>::operator!=
                    (&this->mCommandThread,(DoCommandThread *)0x0);
  if (bVar1) {
    this_00 = sp<android::CameraHardware::DoCommandThread>::operator->(&this->mCommandThread);
    DoCommandThread::stopThread(this_00);
    pthread_mutex_lock((pthread_mutex_t *)&this->mCommandMutex);
    pthread_cond_signal((pthread_cond_t *)&this->mCommandCond);
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCommandMutex);
    sp<android::CameraHardware::DoCommandThread>::operator->(&this->mCommandThread);
    android::Thread::join();
    sdk_log_tag_print(4,"CameraHardware","(V) : ","singal mCommandThread quit");
    sp<android::CameraHardware::DoCommandThread>::clear(&this->mCommandThread);
    sp<android::CameraHardware::DoCommandThread>::operator=
              (&this->mCommandThread,(DoCommandThread *)0x0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&this->mCommandMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mCommandCond);
  OSAL_QueueTerminate((OSAL_QUEUE *)&this->mQueueCommand);
  bVar1 = sp<android::CameraHardware::DoAutoFocusThread>::operator!=
                    (&this->mAutoFocusThread,(DoAutoFocusThread *)0x0);
  if (bVar1) {
    sp<android::CameraHardware::DoAutoFocusThread>::operator->(&this->mAutoFocusThread);
    android::Thread::join();
    sp<android::CameraHardware::DoAutoFocusThread>::clear(&this->mAutoFocusThread);
    sp<android::CameraHardware::DoAutoFocusThread>::operator=
              (&this->mAutoFocusThread,(DoAutoFocusThread *)0x0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&this->mAutoFocusMutex);
  pthread_cond_destroy((pthread_cond_t *)&this->mAutoFocusCond);
  __in_chrg_01 = extraout_w1;
  if (this->mFrameData != (uchar *)0x0) {
    free(this->mFrameData);
    this->mFrameData = (uchar *)0x0;
    __in_chrg_01 = extraout_w1_00;
  }
  sp<android::CameraHardware::DoAutoFocusThread>::~sp(&this->mAutoFocusThread,__in_chrg_01);
  sp<android::CameraHardware::DoCommandThread>::~sp(&this->mCommandThread,__in_chrg_02);
  Mutex::~Mutex(&this->mCameraIdleLock,__in_chrg_03);
  CameraParameters::~CameraParameters(&this->mParameters,__in_chrg_04);
  Mutex::~Mutex(&this->mObjectLock,__in_chrg_05);
  CallbackNotifier::~CallbackNotifier(&this->mCallbackNotifier,__in_chrg_06);
  PreviewWindow::~PreviewWindow(&this->mPreviewWindow,__in_chrg_07);
  return;
}

