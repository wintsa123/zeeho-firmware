// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: SC_hor_filter
// address: 0x120254
// body: available
// range: 0x120254-0x120617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SC_hor_filter(ISP_CTX *ispctx,uchar *dst_buf,uchar *src_ptr,int src_width,int dst_width,
                  int ratio,int init_phase,int filter_type,int isLuma)

{
  undefined1 uVar1;
  undefined1 *__ptr;
  int iVar2;
  int filter_type_local;
  int init_phase_local;
  int ratio_local;
  int dst_width_local;
  int src_width_local;
  uchar *src_ptr_local;
  uchar *dst_buf_local;
  ISP_CTX *ispctx_local;
  uchar x [4];
  int *C;
  int hphase;
  int base_pixel;
  uchar *td_buf;
  int r;
  int j;
  
  __ptr = malloc((long)(dst_width + 4));
  for (j = 0; j < dst_width; j = j + 1) {
    iVar2 = j * ratio + init_phase >> 8;
    if (iVar2 + -1 < 0) {
      x[0] = *src_ptr;
    }
    else if (iVar2 + -1 < src_width) {
      x[0] = src_ptr[(long)iVar2 + -1];
    }
    else {
      x[0] = src_ptr[(long)src_width + -1];
    }
    if (iVar2 < 0) {
      x[1] = *src_ptr;
    }
    else if (iVar2 < src_width) {
      x[1] = src_ptr[iVar2];
    }
    else {
      x[1] = src_ptr[(long)src_width + -1];
    }
    if (iVar2 + 1 < 0) {
      x[2] = *src_ptr;
    }
    else if (iVar2 + 1 < src_width) {
      x[2] = src_ptr[(long)iVar2 + 1];
    }
    else {
      x[2] = src_ptr[(long)src_width + -1];
    }
    if (iVar2 + 2 < 0) {
      x[3] = *src_ptr;
    }
    else if (iVar2 + 2 < src_width) {
      x[3] = src_ptr[(long)iVar2 + 2];
    }
    else {
      x[3] = src_ptr[(long)src_width + -1];
    }
    if (filter_type == 0) {
      iVar2 = j * ratio + init_phase + iVar2 * -0x100 >> 4;
      r = (int)((uint)x[0] * ispctx->SC_HOR_FILTER_COEFF0[iVar2][0] +
                (uint)x[1] * ispctx->SC_HOR_FILTER_COEFF0[iVar2][1] +
                (uint)x[2] * ispctx->SC_HOR_FILTER_COEFF0[iVar2][2] +
                (uint)x[3] * ispctx->SC_HOR_FILTER_COEFF0[iVar2][3] + 0x80) >> 8;
    }
    if (r < 0x100) {
      iVar2 = r;
      if (r < 0) {
        iVar2 = 0;
      }
      uVar1 = (undefined1)iVar2;
    }
    else {
      uVar1 = 0xff;
    }
    __ptr[(long)j + 2] = uVar1;
  }
  __ptr[1] = __ptr[2];
  *__ptr = __ptr[1];
  __ptr[dst_width + 3] = __ptr[dst_width + 1];
  __ptr[dst_width + 2] = __ptr[dst_width + 3];
  memcpy(dst_buf,__ptr + 2,(long)dst_width);
  free(__ptr);
  return;
}

