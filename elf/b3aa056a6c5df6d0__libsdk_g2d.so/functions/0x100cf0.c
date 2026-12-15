// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: g2dapi::g2dClipByFd
// address: 0x100cf0
// body: available
// range: 0x100cf0-0x100e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c03440a55be49c7e9b75b7a3a5fc29785f4c4bc7e1dff440069d1330599de765
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int g2dapi::g2dClipByFd(int g2dHandle,int inFd,int flag,int infmt,int src_w,int src_h,int src_x,
                       int src_y,int src_width,int src_height,int outFd,int outfmt,int dst_w,
                       int dst_h,int dst_x,int dst_y,int dst_width,int dst_height)

{
  int iVar1;
  int src_y_local;
  int src_x_local;
  int src_h_local;
  int src_w_local;
  int infmt_local;
  int flag_local;
  int inFd_local;
  int g2dHandle_local;
  g2d_blt_h blit_para;
  int err;
  
  memset(&blit_para,0,0xc4);
  blit_para.src_image_h.width = src_width;
  blit_para.src_image_h.height = src_height;
  blit_para.src_image_h.mode = G2D_GLOBAL_ALPHA;
  blit_para.src_image_h.alpha = 0xff;
  blit_para.src_image_h.color = 0xee8899;
  blit_para.dst_image_h.fd = outFd;
  blit_para.dst_image_h.format = outfmt;
  blit_para.dst_image_h.width = dst_width;
  blit_para.dst_image_h.height = dst_height;
  blit_para.dst_image_h.clip_rect.x = dst_x;
  blit_para.dst_image_h.clip_rect.y = dst_y;
  blit_para.dst_image_h.clip_rect.w = dst_w;
  blit_para.dst_image_h.clip_rect.h = dst_h;
  blit_para.dst_image_h.mode = G2D_GLOBAL_ALPHA;
  blit_para.dst_image_h.alpha = 0xff;
  blit_para.dst_image_h.color = 0xee8899;
  blit_para.flag_h = flag;
  blit_para.src_image_h.format = infmt;
  blit_para.src_image_h.clip_rect.x = src_x;
  blit_para.src_image_h.clip_rect.y = src_y;
  blit_para.src_image_h.clip_rect.w = src_w;
  blit_para.src_image_h.clip_rect.h = src_h;
  blit_para.src_image_h.fd = inFd;
  iVar1 = ioctl(g2dHandle,0x55,&blit_para);
  if (iVar1 < 0) {
    printf("(E) ","g2dClipByFd: failed to call G2D_CMD_BITBLT_H!!!\n");
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

