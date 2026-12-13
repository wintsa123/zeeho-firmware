// 功能：V4L2CameraDevice：设置 ExposureMode。
// rea decompile_all
// name: android::V4L2CameraDevice::setExposureMode
// address: 0x12b554
// body: available
// range: 0x12b554-0x12b627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t setExposureMode(V4L2CameraDevice * this, int32_t mode) */

int32_t __thiscall android::V4L2CameraDevice::setExposureMode(V4L2CameraDevice *this,int32_t mode)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int32_t mode_local;
  V4L2CameraDevice *this_local;
  v4l2_control ctrl;
  int32_t ret;
  
  ctrl.id = 0x9a0901;
  ctrl.value = mode;
  iVar1 = ioctl(this->mCameraFd,0xc008561c,&ctrl);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","setExposureMode failed, %s",pcVar3);
  }
  else {
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","setExposureMode ok");
  }
  return iVar1;
}

