// 功能：功能未能确认；可见对 sdk_log_tag_print、memcpy 的调用。
// rea decompile_all
// name: android::yuv420spDownScale
// address: 0x149290
// body: available
// range: 0x149290-0x14967f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool android::yuv420spDownScale
               (void *psrc,void *pdst,int32_t src_w,int32_t src_h,int32_t dst_w,int32_t dst_h)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int32_t dst_h_local;
  int32_t dst_w_local;
  int32_t src_h_local;
  int32_t src_w_local;
  void *pdst_local;
  void *psrc_local;
  int32_t scale_h;
  int32_t scale_w;
  char *pdst_uv;
  char *psrc_uv;
  char *pdst_y;
  char *psrc_y;
  int32_t w;
  int32_t h;
  int32_t scale;
  
  scale = 1;
  iVar1 = 0;
  if (dst_w != 0) {
    iVar1 = src_w / dst_w;
  }
  iVar2 = 0;
  if (dst_h != 0) {
    iVar2 = src_h / dst_h;
  }
  if ((src_w < dst_w) || (src_h < dst_h)) {
    sdk_log_tag_print(1,"CallbackNotifier","(E) : ","error size, %dx%d -> %dx%d\n",src_w,src_h,dst_w
                      ,dst_h);
    bVar3 = false;
  }
  else {
    if (iVar1 == iVar2) {
      scale = iVar1;
    }
    sdk_log_tag_print(4,"CallbackNotifier","(V) : ","scale = %d\n",scale);
    if (scale == 1) {
      if ((src_w == dst_w) && (src_h == dst_h)) {
        memcpy(pdst,psrc,(long)((dst_w * dst_h * 3) / 2));
      }
      else {
        for (h = 0; h < dst_h; h = h + 1) {
          memcpy((void *)((long)pdst + (long)(h * dst_w)),(void *)((long)psrc + (long)(h * src_w)),
                 (long)dst_w);
        }
        for (h = 0; h < dst_h / 2; h = h + 1) {
          memcpy((void *)((long)pdst + (long)(h * dst_w) + (long)(dst_w * dst_h)),
                 (void *)((long)psrc + (long)(h * src_w) + (long)(src_w * src_h)),(long)dst_w);
        }
      }
      bVar3 = true;
    }
    else {
      for (h = 0; h < dst_h; h = h + 1) {
        for (w = 0; w < dst_w; w = w + 1) {
          *(undefined1 *)((long)pdst + (long)(h * dst_w) + (long)w) =
               *(undefined1 *)((long)psrc + (long)(h * scale * src_w) + (long)(w * scale));
        }
      }
      for (h = 0; h < dst_h / 2; h = h + 1) {
        for (w = 0; w < dst_w; w = w + 2) {
          *(undefined2 *)((long)pdst + (long)(h * dst_w) + (long)w + (long)(dst_w * dst_h)) =
               *(undefined2 *)
                ((long)psrc + (long)(h * scale * src_w) + (long)(w * scale) + (long)(src_w * src_h))
          ;
        }
      }
      bVar3 = true;
    }
  }
  return bVar3;
}

