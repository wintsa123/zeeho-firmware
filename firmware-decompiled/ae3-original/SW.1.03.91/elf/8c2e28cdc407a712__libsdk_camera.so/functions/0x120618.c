// 功能：功能未能确认；可见对 SC_hor_filter、memcpy 的调用。
// rea decompile_all
// name: do_scaler
// address: 0x120618
// body: available
// range: 0x120618-0x121173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void do_scaler(ISP_CTX *ispctx,uchar *psrc,uchar *pdst,int src_w,int src_h,int dst_w,int dst_h,
              int fmt,int align)

{
  uchar *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uchar *dst_buf;
  uchar *__src;
  uchar uVar9;
  int iVar10;
  int iVar11;
  int fmt_local;
  int dst_h_local;
  int dst_w_local;
  int src_h_local;
  int src_w_local;
  uchar *pdst_local;
  uchar *psrc_local;
  ISP_CTX *ispctx_local;
  int line_num [2];
  uchar *scline_buf [2];
  int r;
  int *C;
  int vphase;
  uchar *CrPtr;
  uchar *CbPtr;
  int cro_sub_num;
  int cro_align_width;
  int sub_num;
  int align_width;
  int init_vphase;
  int vratio;
  uchar *DstBuf;
  int dst_height;
  int dst_width;
  int src_width;
  int src_height;
  int hratio;
  uchar *dst_ptr;
  int base_linep1;
  int base_line;
  uchar *curline;
  uchar *lastline;
  int j;
  int i;
  
  dst_buf = malloc((long)(ispctx->SC_dst_width * 2));
  puVar1 = dst_buf + ispctx->SC_dst_width;
  __src = malloc((long)(ispctx->outpicsize * 3));
  line_num[1] = -1;
  line_num[0] = -1;
  iVar4 = ispctx->SC_luma_ver_ratio;
  iVar5 = ispctx->SC_luma_ver_init_phase;
  uVar2 = (src_w + align) - 1U & -align;
  uVar3 = ((src_w >> 1) + align / 2) - 1U & -(align / 2);
  iVar7 = uVar3 - (src_w >> 1);
  i = 0;
  dst_ptr = __src;
  while( true ) {
    curline = puVar1;
    lastline = dst_buf;
    if (ispctx->SC_dst_height <= i) break;
    base_line = i * iVar4 + iVar5 >> 8;
    iVar6 = base_line * -0x100;
    if (ispctx->height <= base_line) {
      base_line = ispctx->height + -1;
    }
    base_linep1 = base_line + 1;
    if (ispctx->height <= base_linep1) {
      base_linep1 = ispctx->height + -1;
    }
    if (base_line != line_num[0]) {
      if (base_line == line_num[1]) {
        lastline = puVar1;
      }
      else {
        line_num[0] = base_line;
        SC_hor_filter(ispctx,dst_buf,psrc + (int)(base_line * uVar2),ispctx->width,
                      ispctx->SC_dst_width,ispctx->SC_luma_hor_ratio,ispctx->SC_luma_hor_init_phase,
                      0,1);
      }
    }
    if (base_linep1 == line_num[0]) {
      curline = dst_buf;
    }
    else if (base_linep1 != line_num[1]) {
      if (base_line == line_num[0]) {
        line_num[1] = base_linep1;
      }
      else {
        line_num[0] = base_linep1;
        curline = dst_buf;
      }
      SC_hor_filter(ispctx,curline,psrc + (int)(base_linep1 * uVar2),ispctx->width,
                    ispctx->SC_dst_width,ispctx->SC_luma_hor_ratio,ispctx->SC_luma_hor_init_phase,0,
                    1);
    }
    iVar6 = i * iVar4 + iVar5 + iVar6 >> 3;
    for (j = 0; j < ispctx->SC_dst_width; j = j + 1) {
      iVar11 = (int)((uint)lastline[j] * ispctx->SC_VER_FILTER_COEFF[iVar6][0] +
                     (uint)curline[j] * ispctx->SC_VER_FILTER_COEFF[iVar6][1] + 0x80) >> 8;
      if (iVar11 < 0x100) {
        if (iVar11 < 0) {
          iVar11 = 0;
        }
        uVar9 = (uchar)iVar11;
      }
      else {
        uVar9 = 0xff;
      }
      *dst_ptr = uVar9;
      dst_ptr = dst_ptr + 1;
    }
    dst_ptr = dst_ptr + (int)(uVar2 - src_w);
    i = i + 1;
  }
  if (fmt == 0) {
    hratio = ispctx->SC_luma_hor_ratio;
    dst_width = ispctx->SC_dst_width >> 1;
    dst_height = ispctx->SC_dst_height >> 1;
    src_width = ispctx->width >> 1;
    src_height = ispctx->height >> 1;
  }
  iVar6 = ispctx->height * uVar2;
  line_num[1] = -1;
  line_num[0] = -1;
  iVar4 = ispctx->SC_luma_ver_ratio;
  iVar5 = ispctx->SC_chroma_ver_init_phase;
  for (i = 0; i < dst_height; i = i + 1) {
    base_line = i * iVar4 + iVar5 >> 8;
    iVar11 = base_line * -0x100;
    if (src_height <= base_line) {
      base_line = src_height + -1;
    }
    base_linep1 = base_line + 1;
    if (src_height <= base_linep1) {
      base_linep1 = src_height + -1;
    }
    if (base_line == line_num[0]) {
      lastline = dst_buf;
    }
    else if (base_line == line_num[1]) {
      lastline = puVar1;
    }
    else {
      line_num[0] = base_line;
      SC_hor_filter(ispctx,dst_buf,psrc + (long)(int)(base_line * uVar3) + (long)iVar6,src_width,
                    dst_width,hratio,ispctx->SC_chroma_hor_init_phase,0,0);
      lastline = dst_buf;
    }
    if (base_linep1 == line_num[0]) {
      curline = dst_buf;
    }
    else if (base_linep1 == line_num[1]) {
      curline = puVar1;
    }
    else {
      if (base_line == line_num[0]) {
        line_num[1] = base_linep1;
        curline = puVar1;
      }
      else {
        line_num[0] = base_linep1;
        curline = dst_buf;
      }
      SC_hor_filter(ispctx,curline,psrc + (long)(int)(base_linep1 * uVar3) + (long)iVar6,src_width,
                    dst_width,hratio,ispctx->SC_chroma_hor_init_phase,0,0);
    }
    iVar11 = i * iVar4 + iVar5 + iVar11 >> 3;
    for (j = 0; j < dst_width; j = j + 1) {
      iVar10 = (int)((uint)lastline[j] * ispctx->SC_VER_FILTER_COEFF[iVar11][0] +
                     (uint)curline[j] * ispctx->SC_VER_FILTER_COEFF[iVar11][1] + 0x80) >> 8;
      if (iVar10 < 0x100) {
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        uVar9 = (uchar)iVar10;
      }
      else {
        uVar9 = 0xff;
      }
      *dst_ptr = uVar9;
      dst_ptr = dst_ptr + 1;
    }
    dst_ptr = dst_ptr + iVar7;
  }
  lVar8 = (long)(int)(uVar3 * src_height) + (long)iVar6;
  line_num[1] = -1;
  line_num[0] = -1;
  iVar4 = ispctx->SC_luma_ver_ratio;
  iVar5 = ispctx->SC_chroma_ver_init_phase;
  for (i = 0; i < dst_height; i = i + 1) {
    base_line = i * iVar4 + iVar5 >> 8;
    iVar6 = base_line * -0x100;
    if (src_height <= base_line) {
      base_line = src_height + -1;
    }
    base_linep1 = base_line + 1;
    if (src_height <= base_linep1) {
      base_linep1 = src_height + -1;
    }
    if (base_line == line_num[0]) {
      lastline = dst_buf;
    }
    else if (base_line == line_num[1]) {
      lastline = puVar1;
    }
    else {
      line_num[0] = base_line;
      SC_hor_filter(ispctx,dst_buf,psrc + (int)(base_line * uVar3) + lVar8,src_width,dst_width,
                    hratio,ispctx->SC_chroma_hor_init_phase,0,0);
      lastline = dst_buf;
    }
    if (base_linep1 == line_num[0]) {
      curline = dst_buf;
    }
    else if (base_linep1 == line_num[1]) {
      curline = puVar1;
    }
    else {
      if (base_line == line_num[0]) {
        line_num[1] = base_linep1;
        curline = puVar1;
      }
      else {
        line_num[0] = base_linep1;
        curline = dst_buf;
      }
      SC_hor_filter(ispctx,curline,psrc + (int)(base_linep1 * uVar3) + lVar8,src_width,dst_width,
                    hratio,ispctx->SC_chroma_hor_init_phase,0,0);
    }
    iVar6 = i * iVar4 + iVar5 + iVar6 >> 3;
    for (j = 0; j < dst_width; j = j + 1) {
      iVar11 = (int)((uint)lastline[j] * ispctx->SC_VER_FILTER_COEFF[iVar6][0] +
                     (uint)curline[j] * ispctx->SC_VER_FILTER_COEFF[iVar6][1] + 0x80) >> 8;
      if (iVar11 < 0x100) {
        if (iVar11 < 0) {
          iVar11 = 0;
        }
        uVar9 = (uchar)iVar11;
      }
      else {
        uVar9 = 0xff;
      }
      *dst_ptr = uVar9;
      dst_ptr = dst_ptr + 1;
    }
    dst_ptr = dst_ptr + iVar7;
  }
  memcpy(pdst,__src,(long)ispctx->outpicsize);
  free(dst_buf);
  free(__src);
  return;
}

