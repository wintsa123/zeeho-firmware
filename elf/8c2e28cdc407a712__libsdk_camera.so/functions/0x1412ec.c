// 功能：功能未能确认；可见对 V4L2CameraDevice::isStarted、PreviewWindow::isPreviewEnabled 的调用。
// rea decompile_all
// name: android::CameraHardware::doStartPreview
// address: 0x1412ec
// body: available
// range: 0x1412ec-0x141517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t doStartPreview(CameraHardware * this) */

status_t __thiscall android::CameraHardware::doStartPreview(CameraHardware *this)

{
  bool bVar1;
  status_t sVar2;
  V4L2CameraDevice *this_00;
  CameraHardware *this_local;
  uint32_t org_fmt;
  status_t res;
  V4L2CameraDevice *camera_dev;
  
  this_00 = this->mV4L2CameraDevice;
  bVar1 = V4L2CameraDevice::isStarted(this_00);
  if ((!bVar1) || (bVar1 = PreviewWindow::isPreviewEnabled(&this->mPreviewWindow), !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    sdk_log_tag_print(5,"CameraHardware","(D) : ",
                      "CameraHardware::doStartPreview has been already started");
    sVar2 = 0;
  }
  else {
    bVar1 = V4L2CameraDevice::isStarted(this_00);
    if (bVar1) {
      V4L2CameraDevice::stopDeliveringFrames(this_00);
      V4L2CameraDevice::stopDevice(this_00);
    }
    sVar2 = PreviewWindow::startPreview(&this->mPreviewWindow);
    if (sVar2 == 0) {
      bVar1 = V4L2CameraDevice::isConnected(this_00);
      if (!bVar1) {
        sVar2 = V4L2CameraDevice::connectDevice(this_00,&this->mHardwareInfo);
        if (sVar2 != 0) {
          PreviewWindow::stopPreview(&this->mPreviewWindow);
          return sVar2;
        }
        V4L2CameraDevice::setAutoFocusInit(this_00);
      }
      this->mVideoCaptureWidth = this->mCaptureWidth;
      this->mVideoCaptureHeight = this->mCaptureHeight;
      sdk_log_tag_print(5,"CameraHardware","(D) : ","cam[%d] mVideoCapture w*h=%d %d",
                        (this->mHardwareInfo).device_id,this->mVideoCaptureWidth,
                        this->mVideoCaptureHeight);
      sVar2 = V4L2CameraDevice::startDevice
                        (this_00,this->mCaptureWidth,this->mCaptureHeight,0x3132564e,true);
      if (sVar2 == 0) {
        sVar2 = V4L2CameraDevice::startDeliveringFrames(this_00);
        if (sVar2 != 0) {
          V4L2CameraDevice::stopDevice(this_00);
          PreviewWindow::stopPreview(&this->mPreviewWindow);
        }
      }
      else {
        PreviewWindow::stopPreview(&this->mPreviewWindow);
      }
    }
  }
  return sVar2;
}

