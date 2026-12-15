// 功能：功能未能确认；可见对 Mutex::Autolock::Autolock、Autolock 的调用。
// rea decompile_all
// name: android::CameraHardware::connectCamera
// address: 0x13cea8
// body: available
// range: 0x13cea8-0x13d003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t connectCamera(CameraHardware * this) */

status_t __thiscall android::CameraHardware::connectCamera(CameraHardware *this)

{
  bool bVar1;
  int32_t value;
  DoAutoFocusThread *this_00;
  int __in_chrg;
  CameraHardware *this_local;
  Autolock locker_1;
  Autolock locker;
  int32_t format;
  status_t res;
  
  res = 0x16;
  Mutex::Autolock::Autolock(&locker,&this->mCameraIdleLock);
  this->mIsCameraIdle = false;
  Mutex::Autolock::~Autolock(&locker,__in_chrg);
  if (this->mV4L2CameraDevice != (V4L2CameraDevice *)0x0) {
    res = V4L2CameraDevice::connectDevice(this->mV4L2CameraDevice,&this->mHardwareInfo);
    if (res == 0) {
      bVar1 = CCameraConfig::supportFocusMode(this->mCameraConfig);
      if (bVar1) {
        V4L2CameraDevice::setAutoFocusInit(this->mV4L2CameraDevice);
        V4L2CameraDevice::setExposureMode(this->mV4L2CameraDevice,0);
        this_00 = sp<android::CameraHardware::DoAutoFocusThread>::operator->
                            (&this->mAutoFocusThread);
        DoAutoFocusThread::startThread(this_00);
      }
      value = V4L2CameraDevice::getCaptureFormat(this->mV4L2CameraDevice);
      CameraParameters::set(&this->mParameters,"capture-format",value);
      if (value == 0x34363248) {
        this->mUseHwEncoder = true;
        this->mCaptureFormat = 0x34363248;
        V4L2CameraDevice::setHwEncoder(this->mV4L2CameraDevice,true);
      }
    }
    else {
      Mutex::Autolock::Autolock(&locker_1,&this->mCameraIdleLock);
      this->mIsCameraIdle = true;
      Mutex::Autolock::~Autolock(&locker_1,1);
    }
  }
  return -res;
}

