// 功能：CameraHardware：设置 VideoCaptureSize。
// rea decompile_all
// name: android::CameraHardware::setVideoCaptureSize
// address: 0x13e540
// body: available
// range: 0x13e540-0x13e77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void setVideoCaptureSize(CameraHardware * this, int32_t video_w,
   int32_t video_h) */

void __thiscall
android::CameraHardware::setVideoCaptureSize(CameraHardware *this,int32_t video_w,int32_t video_h)

{
  int32_t video_h_local;
  int32_t video_w_local;
  CameraHardware *this_local;
  int32_t videoCaptureHeight;
  int32_t videoCaptureWidth;
  float heightRate;
  float widthRate;
  int32_t ret;
  
  sdk_log_tag_print(5,"CameraHardware","(D) : ","setVideoCaptureSize next version to do ......");
  this->mVideoCaptureWidth = video_w;
  this->mVideoCaptureHeight = video_h;
  videoCaptureWidth = this->mVideoCaptureWidth;
  videoCaptureHeight = this->mVideoCaptureHeight;
  ret = V4L2CameraDevice::tryFmtSize(this->mV4L2CameraDevice,&videoCaptureWidth,&videoCaptureHeight)
  ;
  if (ret < 0) {
    sdk_log_tag_print(1,"CameraHardware","(E) : ","setVideoCaptureSize tryFmtSize failed");
  }
  else {
    widthRate = (float)videoCaptureWidth / (float)this->mVideoCaptureWidth;
    heightRate = (float)videoCaptureHeight / (float)this->mVideoCaptureHeight;
    if ((widthRate <= 4.0) || (heightRate <= 4.0)) {
      V4L2CameraDevice::setThumbUsedForVideo(this->mV4L2CameraDevice,false);
      this->mVideoCaptureWidth = videoCaptureWidth;
      this->mVideoCaptureHeight = videoCaptureHeight;
      CameraParameters::set(&this->mParameters,"capture-size-width",videoCaptureWidth);
      CameraParameters::set(&this->mParameters,"capture-size-height",videoCaptureHeight);
    }
    else {
      V4L2CameraDevice::setThumbUsedForVideo(this->mV4L2CameraDevice,true);
      V4L2CameraDevice::setVideoSize(this->mV4L2CameraDevice,video_w,video_h);
      this->mVideoCaptureWidth = videoCaptureWidth;
      this->mVideoCaptureHeight = videoCaptureHeight;
      CameraParameters::set(&this->mParameters,"capture-size-width",videoCaptureWidth / 2);
      CameraParameters::set(&this->mParameters,"capture-size-height",videoCaptureHeight / 2);
    }
  }
  return;
}

