// 功能：功能未能确认；可见对 sdk_log_tag_print、RecordCamera::setVideoEncParm 的调用。
// rea decompile_all
// name: RecordCamera::videoEncParmInit
// address: 0x143750
// body: available
// range: 0x143750-0x14389f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t videoEncParmInit(RecordCamera * this, int32_t sw, int32_t sh,
   int32_t dw, int32_t dh, uint32_t bitrate, int32_t framerate, VENC_CODEC_TYPE type, VENC_PIXEL_FMT
   pix) */

int32_t __thiscall
RecordCamera::videoEncParmInit
          (RecordCamera *this,int32_t sw,int32_t sh,int32_t dw,int32_t dh,uint32_t bitrate,
          int32_t framerate,VENC_CODEC_TYPE type,VENC_PIXEL_FMT pix)

{
  VENC_CODEC_TYPE type_local;
  int32_t framerate_local;
  uint32_t bitrate_local;
  int32_t dh_local;
  int32_t dw_local;
  int32_t sh_local;
  int32_t sw_local;
  RecordCamera *this_local;
  
  sdk_log_tag_print(4,"RecordCamera","(V) : ","%s, line: %d","videoEncParmInit",0x109);
  memset(&this->rec_enc_baseConfig,0,0x40);
  memset(&this->encode_param,0,0x440);
  (this->encode_param).src_width = sw;
  (this->encode_param).src_height = sh;
  (this->encode_param).dst_width = dw;
  (this->encode_param).dst_height = dh;
  (this->encode_param).bit_rate = bitrate << 0x14;
  (this->encode_param).frame_rate = framerate;
  (this->encode_param).maxKeyFrame = framerate;
  (this->encode_param).encode_format = type;
  (this->encode_param).encode_frame_num = 0;
  (this->rec_enc_baseConfig).eInputFormat = pix;
  ::RecordCamera::setVideoEncParm();
  return 0;
}

