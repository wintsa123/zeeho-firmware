// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: g2dapi::g2dFormatConv
// address: 0x10101c
// body: available
// range: 0x10101c-0x1012ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c03440a55be49c7e9b75b7a3a5fc29785f4c4bc7e1dff440069d1330599de765
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int g2dapi::g2dFormatConv
              (int g2dHandle,void *psrc,int src_format,int src_w,int src_h,int src_crop_x,
              int src_crop_y,int src_crop_w,int src_crop_h,void *pdst,int dst_format,int dst_w,
              int dst_h,int dst_crop_x,int dst_crop_y,int dst_crop_w,int dst_crop_h)

{
  int iVar1;
  int src_crop_w_local;
  int src_crop_y_local;
  int src_crop_x_local;
  int src_h_local;
  int src_w_local;
  void *psrc_local;
  int src_format_local;
  int g2dHandle_local;
  g2d_blt blit_para;
  int err;
  
  if (g2dHandle < 1) {
    iVar1 = -1;
  }
  else {
    blit_para.src_image.addr[0] = (__u32)psrc;
    blit_para.dst_image.addr[0] = (__u32)pdst;
    blit_para.src_image.w = src_w;
    blit_para.src_image.h = src_h;
    blit_para.src_image.format = src_format;
    blit_para.src_rect.x = src_crop_x;
    blit_para.src_rect.y = src_crop_y;
    blit_para.src_rect.w = src_crop_w;
    if ((dst_w == src_w) && (dst_h == src_h)) {
      if (0x11 < src_format) {
        blit_para.src_image.addr[1] = src_w * src_h + blit_para.src_image.addr[0];
      }
      if (0x11 < dst_format) {
        blit_para.dst_image.addr[1] = dst_w * dst_h + blit_para.dst_image.addr[0];
      }
      blit_para.src_image.pixel_seq = G2D_SEQ_NORMAL;
      blit_para.src_rect.h = src_crop_h;
      blit_para.dst_image.w = dst_w;
      blit_para.dst_image.h = dst_h;
      blit_para.dst_image.format = dst_format;
      blit_para.dst_image.pixel_seq = G2D_SEQ_NORMAL;
      blit_para.dst_x = dst_crop_x;
      blit_para.dst_y = dst_crop_y;
      blit_para.color = 0xff;
      blit_para.alpha = 0xff;
      blit_para.flag = G2D_BLT_NONE;
      iVar1 = ioctl(g2dHandle,0x50,&blit_para);
      if (iVar1 < 0) {
        printf("(E) ","g2dFormatConv: failed to call G2D_CMD_BITBLT!!!\n");
        return -1;
      }
    }
    else {
      blit_para.flag = G2D_BLT_NONE;
      if (0x11 < src_format) {
        blit_para.src_image.addr[1] = src_w * src_h + blit_para.src_image.addr[0];
      }
      if (0x11 < dst_format) {
        blit_para.dst_image.addr[1] = dst_w * dst_h + blit_para.dst_image.addr[0];
      }
      blit_para.src_image.pixel_seq = G2D_SEQ_NORMAL;
      blit_para.src_rect.h = src_crop_h;
      blit_para.dst_image.w = dst_w;
      blit_para.dst_image.h = dst_h;
      blit_para.dst_image.format = dst_format;
      blit_para.dst_image.pixel_seq = G2D_SEQ_NORMAL;
      blit_para.dst_x = dst_crop_x;
      blit_para.dst_y = dst_crop_y;
      blit_para.color = dst_crop_w;
      blit_para.alpha = dst_crop_h;
      iVar1 = ioctl(g2dHandle,0x52,&blit_para);
      if (iVar1 < 0) {
        printf("(E) ","g2dFormatConv: failed to call G2D_CMD_STRETCHBLT!!!\n");
        return -1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

