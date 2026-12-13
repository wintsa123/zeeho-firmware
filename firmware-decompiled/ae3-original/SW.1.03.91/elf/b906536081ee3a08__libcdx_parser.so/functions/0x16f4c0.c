// 功能：功能未能确认；可见对 getbits8、h265_parse_sps_profile_tier_level 的调用。
// rea decompile_all
// name: h265_parse_sps
// address: 0x16f4c0
// body: available
// range: 0x16f4c0-0x16f63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 h265_parse_sps(VideoMetaData *videoMetaData,cdx_uint8 *buf,cdx_int32 len)

{
  byte bVar1;
  cdx_uint32 cVar2;
  cdx_int32 len_local;
  cdx_uint8 *buf_local;
  VideoMetaData *videoMetaData_local;
  cdx_uint32 n;
  cdx_uint32 chroma_format_idc;
  cdx_uint32 sps_max_sub_layers_minus1;
  
  sps_max_sub_layers_minus1 = 0;
  chroma_format_idc = 0;
  n = 0x14;
  bVar1 = getbits8(buf,0x14,'\x03');
  sps_max_sub_layers_minus1 = (cdx_uint32)bVar1;
  n = n + 4;
  h265_parse_sps_profile_tier_level(buf,&n,sps_max_sub_layers_minus1);
  h265_read_golomb(buf,&n);
  chroma_format_idc = h265_read_golomb(buf,&n);
  if (chroma_format_idc == 3) {
    n = n + 1;
  }
  cVar2 = h265_read_golomb(buf,&n);
  videoMetaData->width = cVar2;
  cVar2 = h265_read_golomb(buf,&n);
  videoMetaData->height = cVar2;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: zwh h265 parser prob pic width: %d, pic height: %d\n",_MD5_Final,
           "awplayer","h265_parse_sps",0x2df,videoMetaData->width,videoMetaData->height);
  }
  return 0;
}

