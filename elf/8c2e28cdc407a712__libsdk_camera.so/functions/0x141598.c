// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: android::CameraHardware::cleanupCamera
// address: 0x141598
// body: available
// range: 0x141598-0x1418ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t cleanupCamera(CameraHardware * this) */

status_t __thiscall android::CameraHardware::cleanupCamera(CameraHardware *this)

{
  bool bVar1;
  int32_t iVar2;
  status_t sVar3;
  int iVar4;
  DoAutoFocusThread *pDVar5;
  V4L2CameraDevice *this_00;
  CameraHardware *this_local;
  Autolock locker;
  V4L2CameraDevice *camera_dev;
  status_t res;
  
  CameraParameters::set(&this->mParameters,"snap-path","");
  CallbackNotifier::setSnapPath(&this->mCallbackNotifier,"");
  CameraParameters::set(&this->mParameters,"picture-mode","normal");
  CameraParameters::set(&this->mParameters,"preview-format","yuv420sp");
  V4L2CameraDevice::setHwEncoder(this->mV4L2CameraDevice,false);
  CameraParameters::set(&this->mParameters,"jpeg-thumbnail-width",0x140);
  CameraParameters::set(&this->mParameters,"jpeg-thumbnail-height",0xf0);
  CameraParameters::set(&this->mParameters,"zoom",0);
  this->mVideoCaptureWidth = 0;
  this->mVideoCaptureHeight = 0;
  this->mUseHwEncoder = false;
  this->mCaptureFormat = 0;
  pthread_mutex_lock((pthread_mutex_t *)&this->mAutoFocusMutex);
  pDVar5 = sp<android::CameraHardware::DoAutoFocusThread>::operator->(&this->mAutoFocusThread);
  bVar1 = DoAutoFocusThread::isThreadStarted(pDVar5);
  if (bVar1) {
    pDVar5 = sp<android::CameraHardware::DoAutoFocusThread>::operator->(&this->mAutoFocusThread);
    DoAutoFocusThread::stopThread(pDVar5);
    pthread_cond_signal((pthread_cond_t *)&this->mAutoFocusCond);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&this->mAutoFocusMutex);
  bVar1 = CCameraConfig::supportFocusMode(this->mCameraConfig);
  if (bVar1) {
    pthread_mutex_lock((pthread_mutex_t *)&this->mAutoFocusMutex);
    if (this->mAutoFocusThreadExit != true) {
      sdk_log_tag_print(2,"CameraHardware","(W) : ","wait for auto focus thread exit");
      pthread_cond_wait((pthread_cond_t *)&this->mAutoFocusCond,
                        (pthread_mutex_t *)&this->mAutoFocusMutex);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&this->mAutoFocusMutex);
  }
  iVar2 = (*this->_vptr_CameraHardware[0x20])(this);
  if (iVar2 == 0) {
    this_00 = this->mV4L2CameraDevice;
    if (this_00 != (V4L2CameraDevice *)0x0) {
      bVar1 = V4L2CameraDevice::isStarted(this_00);
      if (bVar1) {
        V4L2CameraDevice::stopDeliveringFrames(this_00);
        sVar3 = V4L2CameraDevice::stopDevice(this_00);
        if (sVar3 != 0) {
          return -sVar3;
        }
      }
      bVar1 = V4L2CameraDevice::isConnected(this_00);
      if ((bVar1) && (sVar3 = V4L2CameraDevice::disconnectDevice(this_00), sVar3 != 0)) {
        return -sVar3;
      }
    }
    CallbackNotifier::cleanupCBNotifier(&this->mCallbackNotifier);
    Mutex::Autolock::Autolock(&locker,&this->mCameraIdleLock);
    this->mIsCameraIdle = true;
    Mutex::Autolock::~Autolock(&locker,1);
    iVar4 = 0;
  }
  else {
    iVar4 = -iVar2;
  }
  return iVar4;
}

