// 功能：功能未能确认；可见对 sdk_log_tag_print、ioctl 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::v4l2QueryBuf
// address: 0x129f08
// body: available
// range: 0x129f08-0x12a66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t v4l2QueryBuf(V4L2CameraDevice * this) */

int32_t __thiscall android::V4L2CameraDevice::v4l2QueryBuf(V4L2CameraDevice *this)

{
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  void *pvVar5;
  V4L2CameraDevice *this_local;
  v4l2_plane planes [8];
  v4l2_buffer buf;
  int32_t buffer_len;
  int32_t ret;
  uint32_t j_2;
  int32_t j_1;
  uint32_t j;
  int32_t i;
  
  i = 0;
  while( true ) {
    if (this->mBufferCnt <= i) {
      return 0;
    }
    memset(&buf,0,0x58);
    buf.type = 1;
    if (this->mCameraType == 0) {
      memset(planes,0,0x200);
      buf.type = 9;
      buf.length = this->nPlanes;
      buf.m.planes = planes;
      if (buf.m.planes == (v4l2_plane *)0x0) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","buf.m.planes calloc failed!\n");
      }
    }
    buf.memory = this->mV4l2_memory;
    buf.index = i;
    iVar2 = ioctl(this->mCameraFd,0xc0585609,&buf);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","Unable to query buffer (%s)",pcVar4);
      return iVar2;
    }
    if (this->mCameraType == 0) {
      if (buf.memory == 1) {
        for (j = 0; j < this->nPlanes; j = j + 1) {
          pvVar5 = mmap((void *)0x0,(ulong)buf.m.planes[j].length,3,1,this->mCameraFd,
                        (ulong)buf.m.planes[j].m.mem_offset);
          (this->mMapMem).mem[i] = pvVar5;
          (this->mMapMem).length = buf.m.planes[j].length;
          if ((this->mMapMem).mem[i] == (void *)0xffffffffffffffff) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","Unable to map buffer (%s)",pcVar4);
            for (j_1 = 0; j_1 < i; j_1 = j_1 + 1) {
              munmap((this->mMapMem).mem[j_1],(long)(this->mMapMem).length);
            }
            return -1;
          }
        }
      }
      else if (buf.memory == 2) {
        for (j_2 = 0; j_2 < this->nPlanes; j_2 = j_2 + 1) {
          (this->mV4l2CameraMemops).size = buf.m.planes[j_2].length;
          iVar2 = allocAlloc(2,this,0);
          if (iVar2 < 0) {
            sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","allocAlloc for mMapMem.mem[i] failed");
            return -1;
          }
          (this->mMapMem).mem[i] = (void *)(this->mV4l2CameraMemops).vir;
          (this->mMapMem).dmafd[i] = (this->mV4l2CameraMemops).ion_buffer.fd_data.aw_fd;
          (this->mMapMem).length = buf.m.planes[j_2].length;
          buf.m.planes[j_2].m.userptr = (this->mV4l2CameraMemops).vir;
          buf.m.planes[j_2].length = (this->mV4l2CameraMemops).size;
        }
      }
    }
    else {
      pvVar5 = mmap((void *)0x0,(ulong)buf.length,3,1,this->mCameraFd,buf.m.userptr & 0xffffffff);
      (this->mMapMem).mem[i] = pvVar5;
      (this->mMapMem).length = buf.length;
      sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","index: %d, mem: %x, len: %x, offset: %x",i,
                        (this->mMapMem).mem[i],buf.length,buf.m.userptr & 0xffffffff);
      if ((this->mMapMem).mem[i] == (void *)0xffffffffffffffff) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","Unable to map buffer (%s)",pcVar4);
        return -1;
      }
    }
    iVar2 = ioctl(this->mCameraFd,0xc058560f,&buf);
    if (iVar2 < 0) break;
    if (((this->mCaptureFormat == 0x47504a4d) || (this->mCaptureFormat == 0x56595559)) ||
       (this->mCaptureFormat == 0x34363248)) {
      uVar1 = (int)((this->mFrameWidth + 0x1fU & 0xffffffe0) *
                    (this->mFrameHeight + 0x1fU & 0xffffffe0) * 3) / 2;
      (this->mV4l2CameraMemops).size = uVar1;
      iVar2 = allocAlloc(2,this,0);
      if (iVar2 < 0) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","v4l2QueryBuf:allocAlloc failed");
      }
      (this->mVideoBuffer).buf_vir_addr[i] = (int32_t)(this->mV4l2CameraMemops).vir;
      (this->mVideoBuffer).buf_phy_addr[i] = (int32_t)(this->mV4l2CameraMemops).phy;
      sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ",
                        "video buffer: index: %d, vir: %x, phy: %x, len: %x",i,
                        (this->mVideoBuffer).buf_vir_addr[i],(this->mVideoBuffer).buf_phy_addr[i],
                        uVar1);
    }
    i = i + 1;
  }
  sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","VIDIOC_QBUF Failed");
  return iVar2;
}

