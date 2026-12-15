// 功能：功能未能确认；可见对 munmap、sdk_log_tag_print 的调用。
// rea decompile_all
// name: android::V4L2CameraDevice::v4l2UnmapBuf
// address: 0x12a800
// body: available
// range: 0x12a800-0x12aa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t v4l2UnmapBuf(V4L2CameraDevice * this) */

int32_t __thiscall android::V4L2CameraDevice::v4l2UnmapBuf(V4L2CameraDevice *this)

{
  int iVar1;
  V4L2CameraDevice *this_local;
  int32_t ret;
  int32_t i;
  
  i = 0;
  do {
    if (this->mBufferCnt <= i) {
      (this->mVideoBuffer).buf_unused = 8;
      (this->mVideoBuffer).read_id = 0;
      return 0;
    }
    if (this->mV4l2_memory == V4L2_MEMORY_MMAP) {
      iVar1 = munmap((this->mMapMem).mem[i],(long)(this->mMapMem).length);
      if (iVar1 < 0) {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","v4l2CloseBuf Unmap failed");
        return iVar1;
      }
      (this->mMapMem).mem[i] = (void *)0x0;
    }
    else if ((this->mMapMem).mem[i] != (void *)0x0) {
      (this->mV4l2CameraMemops).vir = (uint64_t)(this->mMapMem).mem[i];
      allocFree(2,this,0);
      (this->mMapMem).mem[i] = (void *)0x0;
      (this->mMapMem).dmafd[i] = 0;
    }
    if ((this->mVideoBuffer).buf_vir_addr[i] != 0) {
      (this->mV4l2CameraMemops).vir = (long)(this->mVideoBuffer).buf_vir_addr[i];
      allocFree(2,this,0);
    }
    if (0 < (this->mMapMem).dmafd[i]) {
      close((this->mMapMem).dmafd[i]);
      (this->mMapMem).dmafd[i] = -1;
    }
    i = i + 1;
  } while( true );
}

