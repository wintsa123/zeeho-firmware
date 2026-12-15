// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::v4l2WaitCameraReady
// address: 0x125fc0
// body: available
// range: 0x125fc0-0x1261df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t v4l2WaitCameraReady(V4L2CameraDevice * this) */

int32_t __thiscall android::V4L2CameraDevice::v4l2WaitCameraReady(V4L2CameraDevice *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int32_t iVar5;
  int *piVar6;
  char *pcVar7;
  V4L2CameraDevice *this_local;
  fd_set *__arr;
  timeval tv;
  fd_set fds;
  V4L2BUF_t *p;
  int32_t r;
  int32_t i;
  uint32_t __i;
  
  for (__i = 0; __i < 0x10; __i = __i + 1) {
    fds.fds_bits[__i] = 0;
  }
  iVar2 = this->mCameraFd;
  iVar4 = iVar2 + 0x3f;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  uVar3 = -this->mCameraFd;
  uVar1 = this->mCameraFd & 0x3f;
  if (-1 < (int)uVar3) {
    uVar1 = -(uVar3 & 0x3f);
  }
  fds.fds_bits[iVar4 >> 6] = fds.fds_bits[iVar4 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
  tv.tv_sec = 1;
  tv.tv_usec = 0;
  iVar4 = select(this->mCameraFd + 1,(fd_set *)&fds,(fd_set *)0x0,(fd_set *)0x0,(timeval *)&tv);
  if (iVar4 == -1) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","select err, %s",pcVar7);
    iVar5 = -1;
  }
  else if (iVar4 == 0) {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","select timeout %s",&this->mV4l2Info);
    for (i = 0; i < 8; i = i + 1) {
      if (0 < this->mV4l2buf[i].refCnt) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","select timeout force %d",
                          this->mV4l2buf[i].index);
        releasePreviewFrame(this,this->mV4l2buf[i].index);
      }
    }
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}

