// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: g2dapi::g2dRotate
// address: 0x100e34
// body: available
// range: 0x100e34-0x10101b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c03440a55be49c7e9b75b7a3a5fc29785f4c4bc7e1dff440069d1330599de765
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int g2dapi::g2dRotate(int g2dHandle,g2dRotateAngle angle,uchar *src,int src_width,int src_height,
                     uchar *dst,int dst_width,int dst_height)

{
  int iVar1;
  int dst_height_local;
  int dst_width_local;
  uchar *dst_local;
  int src_height_local;
  int src_width_local;
  uchar *src_local;
  g2dRotateAngle angle_local;
  int g2dHandle_local;
  g2d_stretchblt str;
  
  if (g2dHandle < 1) {
    iVar1 = -1;
  }
  else {
    if (angle == G2D_FLIP_HORIZONTAL) {
      str.flag = G2D_BLT_FLIP_HORIZONTAL;
    }
    else if ((int)angle < 4) {
      if (angle == G2D_ROTATE180) {
        str.flag = G2D_BLT_ROTATE180;
      }
      else if ((int)angle < 2) {
        if (angle == G2D_ROTATE90) {
          str.flag = G2D_BLT_ROTATE90;
        }
      }
      else {
        str.flag = G2D_BLT_ROTATE270;
      }
    }
    else if (angle == G2D_MIRROR45) {
      str.flag = G2D_BLT_MIRROR45;
    }
    else if ((int)angle < 5) {
      str.flag = G2D_BLT_FLIP_VERTICAL;
    }
    else if (angle == G2D_MIRROR135) {
      str.flag = G2D_BLT_MIRROR135;
    }
    str.src_image.addr[0] = (__u32)src;
    str.src_image.addr[1] = src_width * src_height + str.src_image.addr[0];
    str.src_image.format = G2D_FMT_PYUV420UVC;
    str.src_image.pixel_seq = G2D_SEQ_NORMAL;
    str.src_rect.x = 0;
    str.src_rect.y = 0;
    str.dst_image.addr[0] = (__u32)dst;
    str.dst_image.addr[1] = dst_width * dst_height + str.dst_image.addr[0];
    str.dst_image.format = G2D_FMT_PYUV420UVC;
    str.dst_image.pixel_seq = G2D_SEQ_NORMAL;
    str.dst_rect.x = 0;
    str.dst_rect.y = 0;
    str.color = 0xff;
    str.alpha = 0xff;
    str.src_image.w = src_width;
    str.src_image.h = src_height;
    str.src_rect.w = src_width;
    str.src_rect.h = src_height;
    str.dst_image.w = dst_width;
    str.dst_image.h = dst_height;
    str.dst_rect.w = dst_width;
    str.dst_rect.h = dst_height;
    iVar1 = ioctl(g2dHandle,0x52,&str);
    if (iVar1 < 0) {
      printf("(E) ",
             "--------------------------------------------g2dRotate: failed to call G2D_CMD_STRETCHBLT!!!\n"
            );
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

