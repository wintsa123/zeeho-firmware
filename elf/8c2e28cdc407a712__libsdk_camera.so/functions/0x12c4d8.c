// 功能：V4L2CameraDevice：读取 FullSize。
// rea decompile_all
// name: android::V4L2CameraDevice::getFullSize
// address: 0x12c4d8
// body: available
// range: 0x12c4d8-0x12c6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t getFullSize(V4L2CameraDevice * this, int32_t * full_w, int32_t
   * full_h) */

int32_t __thiscall
android::V4L2CameraDevice::getFullSize(V4L2CameraDevice *this,int32_t *full_w,int32_t *full_h)

{
  int32_t iVar1;
  int iVar2;
  int32_t *full_h_local;
  int32_t *full_w_local;
  V4L2CameraDevice *this_local;
  v4l2_frmsizeenum size_enum;
  
  if (this->mCameraType == 2) {
    *full_w = 0x2d0;
    *full_h = 0x1e0;
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","getFullSize: %dx%d",*full_w,*full_h);
    iVar1 = 0;
  }
  else if (this->mCameraType == 3) {
    *full_w = 0x2d0;
    *full_h = 0x240;
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","getFullSize: %dx%d",*full_w,*full_h);
    iVar1 = 0;
  }
  else {
    size_enum.type = 1;
    if (this->mCameraType == 0) {
      size_enum.type = 9;
    }
    size_enum.pixel_format = this->mCaptureFormat;
    size_enum.index = 0;
    iVar2 = ioctl(this->mCameraFd,0xc02c564a,&size_enum);
    if (iVar2 == -1) {
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","getFullSize failed");
      iVar1 = -1;
    }
    else {
      *full_w = size_enum.field_3.discrete.width;
      *full_h = size_enum.field_3.discrete.height;
      sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","getFullSize: %dx%d",*full_w,*full_h);
      iVar1 = 0;
    }
  }
  return iVar1;
}

