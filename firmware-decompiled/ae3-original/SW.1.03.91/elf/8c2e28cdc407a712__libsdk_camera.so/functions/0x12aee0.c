// 功能：功能未能确认；可见对 sdk_log_tag_print、ioctl 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::tryFmtSize
// address: 0x12aee0
// body: available
// range: 0x12aee0-0x12b167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t tryFmtSize(V4L2CameraDevice * this, int32_t * width, int32_t *
   height) */

int32_t __thiscall
android::V4L2CameraDevice::tryFmtSize(V4L2CameraDevice *this,int32_t *width,int32_t *height)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int32_t *height_local;
  int32_t *width_local;
  V4L2CameraDevice *this_local;
  v4l2_format fmt;
  int32_t ret;
  
  sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","V4L2Camera::TryFmtSize: w: %d, h: %d",*width,
                    *height);
  memset(&fmt,0,0xd0);
  if (this->mCameraType == 0) {
    fmt.type = 9;
    fmt.fmt.win.w.left = *width;
    fmt.fmt.win.w.top = *height;
    fmt.fmt.pix.pixelformat = this->mVideoFormat;
  }
  else {
    fmt.type = 1;
    fmt.fmt.win.w.left = *width;
    fmt.fmt.win.w.top = *height;
    if (this->mCaptureFormat == 0x47504a4d) {
      fmt.fmt.pix.pixelformat = 0x47504a4d;
    }
    else if (this->mCaptureFormat == 0x56595559) {
      fmt.fmt.pix.pixelformat = 0x56595559;
    }
    else if (this->mCaptureFormat == 0x34363248) {
      fmt.fmt.pix.pixelformat = 0x34363248;
    }
    else {
      fmt.fmt.pix.pixelformat = this->mVideoFormat;
    }
  }
  fmt.fmt.pix.field = 1;
  iVar1 = ioctl(this->mCameraFd,0xc0d05640,&fmt);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","VIDIOC_TRY_FMT Failed: %s",pcVar3);
  }
  else {
    if (this->mCameraType == 0) {
      *width = fmt.fmt.win.w.left;
      *height = fmt.fmt.win.w.top;
    }
    else {
      *width = fmt.fmt.win.w.left;
      *height = fmt.fmt.win.w.top;
    }
    sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","After V4L2Camera::TryFmtSize: w: %d, h: %d",
                      *width,*height);
    iVar1 = 0;
  }
  return iVar1;
}

