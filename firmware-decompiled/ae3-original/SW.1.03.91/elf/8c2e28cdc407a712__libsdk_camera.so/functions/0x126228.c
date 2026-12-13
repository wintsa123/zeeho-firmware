// 功能：功能未能确认；可见对 gettimeofday、sdk_log_tag_print 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::testFrameRate
// address: 0x126228
// body: available
// range: 0x126228-0x1263f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t testFrameRate(V4L2CameraDevice * this) */

int32_t __thiscall android::V4L2CameraDevice::testFrameRate(V4L2CameraDevice *this)

{
  uint64_t uVar1;
  int iVar2;
  ulong uVar3;
  V4L2CameraDevice *this_local;
  timeval cur_time;
  int32_t framerate;
  uint64_t now_time;
  
  this->mPicCnt = this->mPicCnt + 1;
  if (0x5db < this->mPicCnt) {
    gettimeofday((timeval *)&cur_time,(__timezone_ptr_t)0x0);
    uVar1 = cur_time.tv_sec * 1000000 + cur_time.tv_usec;
    uVar3 = (uVar1 - this->mOrgTime) / 1000;
    iVar2 = 0;
    if (uVar3 != 0) {
      iVar2 = (int)((ulong)(long)(this->mPicCnt * 1000) / uVar3);
    }
    if (iVar2 != 0) {
      if (this->mCameraType == 1) {
        sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","Mic UVC framerate = %dfps@%dx%d ",iVar2,
                          this->mFrameWidth,this->mFrameHeight);
      }
      else if (this->mCameraType == 0) {
        sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","Mic CSI framerate = %dfps@%dx%d ",iVar2,
                          this->mFrameWidth,this->mFrameHeight);
      }
      else {
        sdk_log_tag_print(5,"V4L2CameraDevice","(D) : ","Mic TVIN framerate = %dfps@%dx%d ",iVar2,
                          this->mFrameWidth,this->mFrameHeight);
      }
    }
    this->mOrgTime = uVar1;
    this->mPicCnt = 0;
  }
  return 0;
}

