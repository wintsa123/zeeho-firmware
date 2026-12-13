// 功能：V4L2CameraDevice：读取 TVINSystemType。
// rea decompile_all
// name: android::V4L2CameraDevice::getTVINSystemType
// address: 0x12c758
// body: available
// range: 0x12c758-0x12ca63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012c9d0) */
/* WARNING: Removing unreachable block (ram,0x0012c8d0) */
/* WARNING: Removing unreachable block (ram,0x0012c8d8) */
/* WARNING: Removing unreachable block (ram,0x0012c9e8) */
/* WARNING: Removing unreachable block (ram,0x0012ca58) */
/* WARNING: Removing unreachable block (ram,0x0012ca24) */
/* WARNING: Removing unreachable block (ram,0x0012c9b8) */
/* DWARF original prototype: int32_t getTVINSystemType(V4L2CameraDevice * this) */

int32_t __thiscall android::V4L2CameraDevice::getTVINSystemType(V4L2CameraDevice *this)

{
  bool bVar1;
  int32_t iVar2;
  int iVar3;
  int iVar4;
  V4L2CameraDevice *this_local;
  v4l2_frmsizeenum frmsize;
  v4l2_format format;
  int32_t cvbs_type;
  int32_t fd;
  int32_t i;
  
  if (this->mCameraFd < 0) {
    iVar2 = -1;
  }
  else {
    i = 0;
    iVar4 = this->mCameraFd;
    memset(&format,0,0xd0);
    memset(&frmsize,0,0x2c);
    frmsize.pixel_format = 0x3132564e;
    frmsize.index = 0;
    while( true ) {
      iVar3 = ioctl(iVar4,0xc02c564a,&frmsize);
      if ((iVar3 == 0) && (i < 0x14)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","i = %d\n",i);
      sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","getTVINSystemType width = %d, height = %d\n",
                        frmsize.field_3.discrete.width,frmsize.field_3.discrete.height);
      i = i + 1;
      frmsize.index = frmsize.index + 1;
    }
    memset(&format,0,0xd0);
    format.type = 1;
    format.fmt.pix.pixelformat = 0x3132564e;
    iVar4 = ioctl(iVar4,0xc0d05604,&format);
    if (iVar4 == 0) {
      if (format.fmt.pix.height == 0x1e0) {
        iVar2 = 0;
      }
      else if (format.fmt.pix.height == 0x240) {
        iVar2 = 1;
      }
      else {
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","not NTSC and PAL get tvin signal failed.\n"
                         );
        iVar2 = -1;
      }
    }
    else {
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","get tvin signal failed.\n");
      iVar2 = -1;
    }
  }
  return iVar2;
}

