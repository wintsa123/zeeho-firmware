// 功能：功能未能确认；可见对 sdk_log_tag_print、ioctl 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::v4l2ReqBufs
// address: 0x129d08
// body: available
// range: 0x129d08-0x129e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t v4l2ReqBufs(V4L2CameraDevice * this, int32_t * buf_cnt) */

int32_t __thiscall android::V4L2CameraDevice::v4l2ReqBufs(V4L2CameraDevice *this,int32_t *buf_cnt)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int32_t *buf_cnt_local;
  V4L2CameraDevice *this_local;
  v4l2_requestbuffers rb;
  int32_t ret;
  
  sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","TO VIDIOC_REQBUFS count: %d",*buf_cnt);
  memset(&rb,0,0x14);
  rb.type = V4L2_BUF_TYPE_VIDEO_CAPTURE;
  if (this->mCameraType == 0) {
    rb.type = V4L2_BUF_TYPE_VIDEO_CAPTURE_MPLANE;
  }
  rb.memory = this->mV4l2_memory;
  rb.count = *buf_cnt;
  iVar1 = ioctl(this->mCameraFd,0xc0145608,&rb);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","Init: VIDIOC_REQBUFS failed: %s",pcVar3);
  }
  else {
    *buf_cnt = rb.count;
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","VIDIOC_REQBUFS count: %d",*buf_cnt);
    iVar1 = 0;
  }
  return iVar1;
}

