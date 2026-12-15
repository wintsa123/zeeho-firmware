// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::releasePreviewFrame
// address: 0x12aa34
// body: available
// range: 0x12aa34-0x12ace3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void releasePreviewFrame(V4L2CameraDevice * this, int32_t index) */

void __thiscall android::V4L2CameraDevice::releasePreviewFrame(V4L2CameraDevice *this,int32_t index)

{
  v4l2_memory vVar1;
  bool bVar2;
  __u32 _Var3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int32_t index_local;
  V4L2CameraDevice *this_local;
  v4l2_plane planes [8];
  v4l2_buffer buf;
  int32_t ret;
  uint32_t j;
  
  if ((index < 0x15) && (-1 < index)) {
    pthread_mutex_lock((pthread_mutex_t *)&this->mCaptureMutex);
    if ((this->mV4l2buf[index].refCnt < 1) ||
       (this->mV4l2buf[index].refCnt = this->mV4l2buf[index].refCnt + -1,
       this->mV4l2buf[index].refCnt != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      memset(&buf,0,0x58);
      buf.type = 1;
      if (this->mCameraType == 0) {
        buf.type = 9;
        buf.length = this->nPlanes;
        buf.m.planes = planes;
      }
      vVar1 = this->mV4l2_memory;
      if (vVar1 == V4L2_MEMORY_USERPTR) {
        for (j = 0; j < this->nPlanes; j = j + 1) {
          buf.m.planes[j].m.userptr = (uint64_t)(this->mMapMem).mem[index];
          buf.m.planes[j].length = (this->mMapMem).length;
        }
      }
      buf.index = index;
      buf.memory = vVar1;
      iVar4 = ioctl(this->mCameraFd,0xc058560f,&buf);
      _Var3 = buf.index;
      if (iVar4 == 0) {
        memset(this->mV4l2buf + index,0,0x90);
        this->mCurAvailBufferCnt = this->mCurAvailBufferCnt + 1;
      }
      else {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ",
                          "releasePreviewFrame: VIDIOC_QBUF Failed: index = %d, ret = %d, %s",_Var3,
                          iVar4,pcVar6);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&this->mCaptureMutex);
  }
  else {
    sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","error releasePreviewFrame: index = %d",index);
  }
  return;
}

