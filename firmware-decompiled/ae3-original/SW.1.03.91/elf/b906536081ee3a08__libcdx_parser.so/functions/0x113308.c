// 功能：功能未能确认；可见对 getbits、h265_parse_sps_profile_tier_level 的调用。
// rea decompile_all
// name: h265_parse_sps
// address: 0x113308
// body: available
// range: 0x113308-0x1136bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t h265_parse_sps(VideoStreamInfo_conflict *pVideoInfo,uchar *buf,int32_t len)

{
  byte bVar1;
  uint uVar2;
  int32_t len_local;
  uchar *buf_local;
  VideoStreamInfo_conflict *pVideoInfo_local;
  uint nSpsMaxDecPicBuffering [16];
  uint n;
  uint start;
  uint flag;
  uint sps_max_sub_layers;
  uint chroma_format_idc;
  uint sps_max_sub_layers_minus1;
  uint ref_pictures;
  uint i;
  
  sps_max_sub_layers_minus1 = 0;
  chroma_format_idc = 0;
  n = 4;
  bVar1 = getbits(buf,4,'\x03');
  sps_max_sub_layers_minus1 = (uint)bVar1;
  sps_max_sub_layers = sps_max_sub_layers_minus1 + 1;
  n = n + 4;
  h265_parse_sps_profile_tier_level(buf,&n,sps_max_sub_layers_minus1);
  h265_read_golomb(buf,&n);
  chroma_format_idc = h265_read_golomb(buf,&n);
  if (chroma_format_idc == 3) {
    n = n + 1;
  }
  uVar2 = h265_read_golomb(buf,&n);
  pVideoInfo->nWidth = uVar2;
  uVar2 = h265_read_golomb(buf,&n);
  pVideoInfo->nHeight = uVar2;
  bVar1 = getbits(buf,n,'\x01');
  flag = (uint)bVar1;
  n = n + 1;
  if (flag != 0) {
    h265_read_golomb(buf,&n);
    h265_read_golomb(buf,&n);
    h265_read_golomb(buf,&n);
    h265_read_golomb(buf,&n);
  }
  h265_read_golomb(buf,&n);
  h265_read_golomb(buf,&n);
  h265_read_golomb(buf,&n);
  bVar1 = getbits(buf,n,'\x01');
  flag = (uint)bVar1;
  n = n + 1;
  for (i = 0; i < 0x10; i = i + 1) {
    nSpsMaxDecPicBuffering[i] = 1;
  }
  if (bVar1 == 0) {
    i = sps_max_sub_layers - 1;
  }
  else {
    i = 0;
  }
  start = i;
  for (; i <= sps_max_sub_layers - 1; i = i + 1) {
    uVar2 = h265_read_golomb(buf,&n);
    nSpsMaxDecPicBuffering[i] = uVar2 + 1;
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mnSpsMaxDecPicBuffering[i]: %d\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","h265_parse_sps",0x435,
             (ulong)nSpsMaxDecPicBuffering[i]);
    }
    h265_read_golomb(buf,&n);
    h265_read_golomb(buf,&n);
  }
  ref_pictures = 1;
  for (i = 0; i < 0x10; i = i + 1) {
    if (ref_pictures < nSpsMaxDecPicBuffering[i]) {
      ref_pictures = nSpsMaxDecPicBuffering[i];
    }
  }
  pVideoInfo->h265ReferencePictureNum = ref_pictures;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: zwh h265 parser prob pic width: %d, pic height: %d, reference pictures: %d\n"
           ,_pthread_join,"awplayer","h265_parse_sps",0x441,pVideoInfo->nWidth,pVideoInfo->nHeight,
           pVideoInfo->h265ReferencePictureNum);
  }
  return 1;
}

