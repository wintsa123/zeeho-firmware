// 功能：V4L2CameraDevice：读取 TVINSystemType。
// rea decompile_all
// name: android::V4L2CameraDevice::getTVINSystemType
// address: 0x12ca64
// body: available
// range: 0x12ca64-0x12cd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t getTVINSystemType(V4L2CameraDevice * this, int32_t fd, int32_t
   cvbs_type) */

int32_t __thiscall
android::V4L2CameraDevice::getTVINSystemType(V4L2CameraDevice *this,int32_t fd,int32_t cvbs_type)

{
  bool bVar1;
  int iVar2;
  int32_t iVar3;
  int32_t cvbs_type_local;
  int32_t fd_local;
  V4L2CameraDevice *this_local;
  v4l2_frmsizeenum frmsize;
  v4l2_format format;
  int32_t i;
  
  i = 0;
  memset(&format,0,0xd0);
  memset(&frmsize,0,0x2c);
  frmsize.pixel_format = 0x3132564e;
  frmsize.index = 0;
  while( true ) {
    iVar2 = ioctl(fd,0xc02c564a,&frmsize);
    if ((iVar2 == 0) && (i < 0x14)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","i = %d\n",i);
    sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","getTVINSystemType2 width = %d, height = %d\n",
                      frmsize.field_3.discrete.width,frmsize.field_3.discrete.height);
    i = i + 1;
    frmsize.index = frmsize.index + 1;
  }
  memset(&format,0,0xd0);
  format.type = 1;
  format.fmt.pix.pixelformat = 0x3132564e;
  if (cvbs_type == 2) {
    iVar3 = 0;
  }
  else {
    if (cvbs_type < 3) {
      if (-1 < cvbs_type) {
        iVar2 = ioctl(fd,0xc0d05604,&format);
        if (iVar2 != 0) {
          puts("get tvin signal failed.");
          return -1;
        }
        format.type = 1;
        format.fmt.pix.pixelformat = 0x3132564e;
        iVar2 = ioctl(fd,0xc0d05605,&format);
        if (iVar2 == -1) {
          sdk_log_tag_print(4,"V4L2CameraDevice","(V) : ","set tvin image format failed 1\n");
          return -1;
        }
        if (format.fmt.pix.height == 0x1e0) {
          return 0;
        }
        if (format.fmt.pix.height == 0x240) {
          return 1;
        }
        sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","not NTSC and PAL get tvin signal failed.\n"
                         );
        return -1;
      }
    }
    else if (cvbs_type == 3) {
      return 1;
    }
    format.fmt.pix.width = 0x2d0;
    format.fmt.pix.height = 0x240;
    iVar2 = ioctl(fd,0xc0d05605,&format);
    if (iVar2 == -1) {
      sdk_log_tag_print(1,"V4L2CameraDevice","(E) : ","set tvin image format failed 4\n");
      iVar3 = -1;
    }
    else {
      iVar3 = 1;
    }
  }
  return iVar3;
}

