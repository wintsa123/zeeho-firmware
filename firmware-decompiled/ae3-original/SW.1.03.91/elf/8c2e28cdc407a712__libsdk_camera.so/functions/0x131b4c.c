// 功能：功能未能确认；可见对 ioctl、sdk_log_tag_print 的调用。
// rea decompile_all
// name: DiProcess::diProcess1
// address: 0x131b4c
// body: available
// range: 0x131b4c-0x131ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void diProcess1(DiProcess.conflict * this, uchar * presrc, int
   pre_width, int pre_height, uchar * src, int src_width, int src_height, uchar * dst, int
   dst_width, int dst_height, int nField) */

void __thiscall
DiProcess::diProcess1
          (DiProcess *this,uchar *presrc,int pre_width,int pre_height,uchar *src,int src_width,
          int src_height,uchar *dst,int dst_width,int dst_height,int nField)

{
  int iVar1;
  uchar *dst_local;
  int src_height_local;
  int src_width_local;
  uchar *src_local;
  int pre_height_local;
  int pre_width_local;
  uchar *presrc_local;
  DiProcess_conflict *this_local;
  __di_rectsz_t mDstSize;
  __di_rectsz_t mSrcSize;
  DiParaT mDiParaT;
  int ret;
  
                    /* Unresolved local var: __di_pixel_fmt_t eInFormat@[???]
                       Unresolved local var: __di_pixel_fmt_t eOutFormat@[???] */
  mDiParaT.mInputFb.eFormat = DI_FORMAT_NV21;
  mDiParaT.mPreFb.eFormat = DI_FORMAT_NV21;
  mDiParaT.mOutputFb.mRectSize.width = dst_width;
  mDiParaT.mOutputFb.mRectSize.height = dst_height;
  mDiParaT.mOutputFb.eFormat = DI_FORMAT_NV21;
  mDiParaT.mOutRegion.width = dst_width;
  mDiParaT.mOutRegion.height = dst_height;
  mDiParaT.nField = nField;
  mDiParaT.bTopFieldFirst = 1;
  mDiParaT.mInputFb.addr[1] = (ulong)(src + src_width * src_height);
  mDiParaT.mPreFb.addr[1] = (ulong)(presrc + pre_width * pre_height);
  mDiParaT.mOutputFb.addr[1] = (ulong)(dst + dst_width * dst_height);
  mDiParaT.mInputFb.addr[0] = (ulong)src;
  mDiParaT.mInputFb.mRectSize.width = src_width;
  mDiParaT.mInputFb.mRectSize.height = src_height;
  mDiParaT.mPreFb.addr[0] = (ulong)presrc;
  mDiParaT.mPreFb.mRectSize.width = pre_width;
  mDiParaT.mPreFb.mRectSize.height = pre_height;
  mDiParaT.mSourceRegion.width = src_width;
  mDiParaT.mSourceRegion.height = src_height;
  mDiParaT.mOutputFb.addr[0] = (ulong)dst;
  iVar1 = ioctl(this->mDiFd,0xc0084400,&mDiParaT);
  if (iVar1 < 0) {
    sdk_log_tag_print(1,"DiProcess","(E) : ","%s hw di ioctl, DI_IOCSTART failed\n","diProcess1");
  }
  return;
}

