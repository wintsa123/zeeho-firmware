// 功能：功能未能确认；可见对 sdk_log_tag_print、ioctl 的调用。
// rea decompile_all
// name: DiProcess::diProcess2
// address: 0x131864
// body: available
// range: 0x131864-0x131b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int diProcess2(DiProcess.conflict * this, uchar * pre_src, uchar *
   now_src, uchar * next_src, int src_width, int src_height, int in_format, uchar * dst, int
   dst_width, int dst_height, int out_format, int nField) */

int __thiscall
DiProcess::diProcess2
          (DiProcess *this,uchar *pre_src,uchar *now_src,uchar *next_src,int src_width,
          int src_height,int in_format,uchar *dst,int dst_width,int dst_height,int out_format,
          int nField)

{
  int iVar1;
  uchar *dst_local;
  int in_format_local;
  int src_height_local;
  int src_width_local;
  uchar *next_src_local;
  uchar *now_src_local;
  uchar *pre_src_local;
  DiProcess_conflict *this_local;
  __di_para_t2 di_para;
  int ret;
  __di_pixel_fmt_t di_out_format;
  __di_pixel_fmt_t di_in_format;
  
  if (this->mDiFd < 0) {
    sdk_log_tag_print(1,"DiProcess","(E) : ","deinterlace is not init!F:%s,L:%d\n","diProcess2",
                      0x139);
    iVar1 = -1;
  }
  else {
    if (in_format == 0x3136564e) {
      di_in_format = DI_FORMAT_YUV422_SP_VUVU;
    }
    else if (in_format == 0x3631564e) {
      di_in_format = DI_FORMAT_YUV422_SP_UVUV;
    }
    else if (in_format == 0x3132564e) {
      di_in_format = DI_FORMAT_NV21;
    }
    else {
      di_in_format = DI_FORMAT_NV21;
    }
    if (out_format == 0x3136564e) {
      di_out_format = DI_FORMAT_YUV422_SP_VUVU;
    }
    else if (out_format == 0x3631564e) {
      di_out_format = DI_FORMAT_YUV422_SP_UVUV;
    }
    else if (out_format == 0x3132564e) {
      di_out_format = DI_FORMAT_NV21;
    }
    else {
      di_out_format = DI_FORMAT_NV21;
    }
    di_para.pre_fb.addr[1] =
         (ulonglong)(pre_src + (int)((src_width + 0xfU & 0xfffffff0) * src_height));
    di_para.pre_fb.addr[2] = 0;
    di_para.pre_fb.format = di_in_format;
    di_para.input_fb.addr[1] =
         (ulonglong)(now_src + (int)((src_width + 0xfU & 0xfffffff0) * src_height));
    di_para.input_fb.addr[2] = 0;
    di_para.input_fb.format = di_in_format;
    di_para.next_fb.addr[1] =
         (ulonglong)(next_src + (int)((src_width + 0xfU & 0xfffffff0) * src_height));
    di_para.next_fb.addr[2] = 0;
    di_para.next_fb.format = di_in_format;
    di_para.output_fb.addr[1] =
         (ulonglong)(dst + (int)((dst_width + 0xfU & 0xfffffff0) * dst_height));
    di_para.output_fb.addr[2] = 0;
    di_para.output_fb.size.width = dst_width;
    di_para.output_fb.size.height = dst_height;
    di_para.output_fb.format = di_out_format;
    di_para.out_regn.width = dst_width;
    di_para.out_regn.height = dst_height;
    di_para.field = nField;
    di_para.top_field_first = 1;
    di_para.id = this->mDiReqId;
    di_para.input_fb.addr[0] = (ulonglong)now_src;
    di_para.input_fb.size.width = src_width;
    di_para.input_fb.size.height = src_height;
    di_para.pre_fb.addr[0] = (ulonglong)pre_src;
    di_para.pre_fb.size.width = src_width;
    di_para.pre_fb.size.height = src_height;
    di_para.next_fb.addr[0] = (ulonglong)next_src;
    di_para.next_fb.size.width = src_width;
    di_para.next_fb.size.height = src_height;
    di_para.source_regn.width = src_width;
    di_para.source_regn.height = src_height;
    di_para.output_fb.addr[0] = (ulonglong)dst;
    iVar1 = ioctl(this->mDiFd,0xc0084401,&di_para);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

