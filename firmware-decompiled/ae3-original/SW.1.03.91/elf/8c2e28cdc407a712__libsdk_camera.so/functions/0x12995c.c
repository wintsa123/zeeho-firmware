// 功能：功能未能确认；可见对 sdk_log_tag_print、ioctl 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::v4l2SetVideoParams
// address: 0x12995c
// body: available
// range: 0x12995c-0x129d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t v4l2SetVideoParams(V4L2CameraDevice * this, int32_t width,
   int32_t height, uint32_t pix_fmt) */

int32_t __thiscall
android::V4L2CameraDevice::v4l2SetVideoParams
          (V4L2CameraDevice *this,int32_t width,int32_t height,uint32_t pix_fmt)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint32_t pix_fmt_local;
  int32_t height_local;
  int32_t width_local;
  V4L2CameraDevice *this_local;
  v4l2_format format;
  int32_t i;
  int32_t ret;
  
  sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","%s, line: %d, w: %d, h: %d, pfmt: %d",
                    "v4l2SetVideoParams",0x7f8,width,height,pix_fmt);
  memset(&format,0,0xd0);
  format.fmt.pix.pixelformat = pix_fmt;
  if (this->mCameraType == 0) {
    format.type = 9;
  }
  else {
    if ((this->mCameraType == 3) || (this->mCameraType == 2)) {
      format.type = 1;
      iVar1 = ioctl(this->mCameraFd,0xc0d05604,&format);
      if (iVar1 != 0) {
        sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","+++get tvin signal failed.\n");
        return -1;
      }
    }
    format.type = 1;
    if (this->mCaptureFormat == 0x56595559) {
      format.fmt.pix.pixelformat = 0x56595559;
    }
    else if (this->mCaptureFormat == 0x47504a4d) {
      format.fmt.pix.pixelformat = 0x47504a4d;
    }
    else if (this->mCaptureFormat == 0x34363248) {
      format.fmt.pix.pixelformat = 0x34363248;
    }
  }
  format.fmt.pix.field = 1;
  format.fmt.win.w.left = width;
  format.fmt.win.w.top = height;
  iVar1 = ioctl(this->mCameraFd,0xc0d05605,&format);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","VIDIOC_S_FMT Failed: %s",pcVar3);
  }
  else {
    if ((this->mCameraType == 0) || (this->mCameraType == 1)) {
      iVar1 = ioctl(this->mCameraFd,0xc0d05604,&format);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","VIDIOC_G_FMT Failed: %s",pcVar3);
        return iVar1;
      }
      this->nPlanes = (uint)format.fmt.pix_mp.num_planes;
      sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ",
                        "VIDIOC_G_FMT resolution = %d*%d num_planes = %d\n",format.fmt.pix.width,
                        format.fmt.pix.height,format.fmt.pix_mp.num_planes);
      this->mFrameWidth = format.fmt.pix.width;
      this->mFrameHeight = format.fmt.pix.height;
    }
    else {
      this->mFrameWidth = format.fmt.pix.width;
      this->mFrameHeight = format.fmt.pix.height;
    }
    iVar1 = 0;
  }
  return iVar1;
}

