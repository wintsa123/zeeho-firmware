// 功能：设置 BufAddr。
// rea decompile_all
// name: setBufAddr
// address: 0x130b68
// body: available
// range: 0x130b68-0x130e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int setBufAddr(di_fb *fb,uchar *phyAddr,int format,int width,int height)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int height_local;
  int width_local;
  int format_local;
  uchar *phyAddr_local;
  di_fb *fb_local;
  
  fb->format = format;
  (fb->size).width = width;
  (fb->size).height = height;
  (fb->buf).ystride = width + 0xfU & 0xfffffff0;
  fb->dma_buf_fd = -1;
  (fb->buf).y_addr = (ulonglong)phyAddr;
  (fb->buf).cb_addr =
       (ulonglong)(phyAddr + (int)((width + 0xfU & 0xfffffff0) * (height + 0xfU & 0xfffffff0)));
  uVar2 = fb->format;
  if (uVar2 != 0x3231564e) {
    if (0x3231564e < uVar2) {
      if (uVar2 == 0x36315559) {
LAB_00130d28:
        (fb->buf).cstride = width;
        (fb->buf).cr_addr =
             (fb->buf).cb_addr +
             (long)((int)((width + 0xfU & 0xfffffff0) * (height + 0xfU & 0xfffffff0)) / 2);
      }
      else {
        if (uVar2 < 0x3631555a) {
          if (uVar2 == 0x32315659) goto LAB_00130cc4;
        }
        else {
          if (uVar2 == 0x3631564e) goto LAB_00130d98;
          if (uVar2 == 0x36315659) goto LAB_00130d28;
        }
LAB_00130db8:
        sdk_log_tag_print(1,"DiProcess","(E) : ","note: format not support");
      }
      goto LAB_00130de4;
    }
    if (uVar2 == 0x3136564e) {
LAB_00130d98:
      (fb->buf).cstride = width * 2;
      (fb->buf).cr_addr = 0;
      goto LAB_00130de4;
    }
    if (uVar2 == 0x32315559) {
LAB_00130cc4:
      (fb->buf).cstride = width / 2;
      iVar3 = (width + 0xfU & 0xfffffff0) * (height + 0xfU & 0xfffffff0);
      iVar1 = iVar3 + 3;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      (fb->buf).cr_addr = (fb->buf).cb_addr + (long)(iVar1 >> 2);
      goto LAB_00130de4;
    }
    if (uVar2 != 0x3132564e) goto LAB_00130db8;
  }
  (fb->buf).cstride = width;
  (fb->buf).cr_addr = 0;
LAB_00130de4:
  sdk_log_tag_print(4,"DiProcess","(V) : ",
                    "Format:%d width:%u height:%u dma_buf_fd:%d y_addr:%llx cb_addr:%llx cr_addr:%llx ystride:%u cstride:%u\n"
                    ,fb->format,(fb->size).width,(fb->size).height,fb->dma_buf_fd,(fb->buf).y_addr,
                    (fb->buf).cb_addr,(fb->buf).cr_addr,(fb->buf).ystride,(fb->buf).cstride);
  return 0;
}

